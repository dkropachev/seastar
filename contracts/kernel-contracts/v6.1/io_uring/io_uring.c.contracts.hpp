// Out-of-tree contract sidecar for unmodified Linux v6.1 `io_uring/io_uring.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_uring_get_socket
//@ bind {"id":"clang:f18f9b1225520814ce346d8e86b1debdd7ff5c89a6638481fe22948a52ccf447","canonical_signature":"struct sock *(struct file *)","owner":{"file":"io_uring/io_uring.c","line":155,"column":14,"offset":4703},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *file
struct sock * io_uring_get_socket(struct file * file);

//@ target io_submit_flush_completions
//@ bind {"id":"clang:42d408df218aa742b330cbefef09ae62a6fa935f650757a1e2a5077718302680","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":168,"column":20,"offset":4960},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_submit_flush_completions(struct io_ring_ctx * ctx);

//@ target __io_cqring_events
//@ bind {"id":"clang:938a9dbac0a11fe9d691be4c42e16dc0c8c788e881eca8ad15a3dbe597234ca2","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":174,"column":28,"offset":5135},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events(struct io_ring_ctx * ctx);

//@ target __io_cqring_events_user
//@ bind {"id":"clang:10ac95c36598c6551603360ef5728c0ae15bcd05e4c5fcf6826eaaa83a4d0b63","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":179,"column":28,"offset":5273},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events_user(struct io_ring_ctx * ctx);

//@ target io_match_linked
//@ bind {"id":"clang:b601c44143616a7b2e485c27ae5b5a9109f9a7555b4e15b8109a41b5c7ccdf28","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":184,"column":13,"offset":5412},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head
bool io_match_linked(struct io_kiocb * head);

//@ target io_match_task_safe
//@ bind {"id":"clang:07c9d16a92c0bbbc9cc3f0d106e7caacebd52f51174fb210652b1b5a7db1e12e","canonical_signature":"_Bool (struct io_kiocb *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":199,"column":6,"offset":5701},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head, *task
bool io_match_task_safe(struct io_kiocb * head, struct task_struct * task, bool cancel_all);

//@ target req_fail_link_node
//@ bind {"id":"clang:5e2481f151d9eca9bbd9d46f30d73be3143569b7e031c5477a65c6bfee1b820f","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":222,"column":20,"offset":6219},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void req_fail_link_node(struct io_kiocb * req, int res);

//@ target io_req_add_to_cache
//@ bind {"id":"clang:67047b36f0c750b489cbf0b50a45b6552fb8a01516c2c3de91677b46dce95ea0","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":228,"column":20,"offset":6343},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_req_add_to_cache(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_ring_ctx_ref_free
//@ bind {"id":"clang:67cd55cc7315884ddd180d6928d689012f784e800ce0ae13e2b030bbc545b2b1","canonical_signature":"void (struct percpu_ref *)","owner":{"file":"io_uring/io_uring.c","line":233,"column":20,"offset":6501},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref != nullptr
//@ ensures old(ref) != nullptr
//@ throws false
//@ modifies *ref
void io_ring_ctx_ref_free(struct percpu_ref * ref);

//@ target io_fallback_req_func
//@ bind {"id":"clang:c6e96779d215ceacc89205929ba90944dcc92aea221da5a60fe21e8841dcb9ba","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":240,"column":20,"offset":6670},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ throws false
//@ modifies *work
void io_fallback_req_func(struct work_struct * work);

//@ target io_alloc_hash_table
//@ bind {"id":"clang:ba0452e2201a14743d1778e8a5aa9dc01877e54917711555e4c57737a4bbae51","canonical_signature":"int (struct io_hash_table *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":259,"column":12,"offset":7191},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires table != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *table
int io_alloc_hash_table(struct io_hash_table * table, unsigned int bits);

//@ target io_ring_ctx_alloc
//@ bind {"id":"clang:750cfb9098e4bf4c418cb76694e83f1dd48eefccf4d59f3a70aafcc3345a9823","canonical_signature":"struct io_ring_ctx *(struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":273,"column":35,"offset":7549},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *p
struct io_ring_ctx * io_ring_ctx_alloc(struct io_uring_params * p);

//@ target io_account_cq_overflow
//@ bind {"id":"clang:a6f9ff6addcc3050436a2d39d60ea85d4c876f9cd864fc04a65a1981870fc38f","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":346,"column":13,"offset":9815},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_account_cq_overflow(struct io_ring_ctx * ctx);

//@ target req_need_defer
//@ bind {"id":"clang:82d916562a6589db53883d944774399f0ae42c46ba9afc692a99d5b8746b18c2","canonical_signature":"_Bool (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":354,"column":13,"offset":9993},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool req_need_defer(struct io_kiocb * req, u32 seq);

//@ target io_req_track_inflight
//@ bind {"id":"clang:c588ec75af831c7d4cf3d43a1ba0bc81d49f3338dd11f20d99a955e49351b6b8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":365,"column":20,"offset":10231},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_track_inflight(struct io_kiocb * req);

//@ target __io_prep_linked_timeout
//@ bind {"id":"clang:028967f69f3181a97251a3bfe46a5c24b717ae011b646d725eb89e00c6156b58","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":373,"column":25,"offset":10432},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * __io_prep_linked_timeout(struct io_kiocb * req);

//@ target io_prep_linked_timeout
//@ bind {"id":"clang:e3d6ceb1d9e7bfe5dbc5404d6df30bbd8648bcfe93c0258be75d5781824159d1","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":387,"column":32,"offset":10775},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_prep_linked_timeout(struct io_kiocb * req);

//@ target __io_arm_ltimeout
//@ bind {"id":"clang:39d79c9d8a23ce18159674dd808682c62758383e48f9390a1135c3050ef29f5a","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":394,"column":22,"offset":10949},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_arm_ltimeout(struct io_kiocb * req);

//@ target io_arm_ltimeout
//@ bind {"id":"clang:77e2ec267217395ed94b0b0ece7727827c62a6292f59ec093c74e3b4bff3ff18","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":399,"column":20,"offset":11070},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_arm_ltimeout(struct io_kiocb * req);

//@ target io_prep_async_work
//@ bind {"id":"clang:2ba784eab39a365bf536f55c9aa1bfa86016af3a8a609e45e87b505781dc3bc9","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":405,"column":13,"offset":11199},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_work(struct io_kiocb * req);

//@ target io_prep_async_link
//@ bind {"id":"clang:6c10bfaef1d867eab1d6acac0fbb8f0c8bd578f2260bbfd02a6f92534346db95","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":433,"column":13,"offset":12057},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_link(struct io_kiocb * req);

//@ target io_queue_iowq
//@ bind {"id":"clang:f66e3763b7f42be4ccfd7a437e2ee1f034b1beb15294d1d3499ad527c50548a6","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":450,"column":6,"offset":12414},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && dont_use != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *dont_use
void io_queue_iowq(struct io_kiocb * req, bool * dont_use);

//@ target io_queue_deferred
//@ bind {"id":"clang:cf21e4972a7c45e21580151d82ff2dc2b1a3e337534fea41024e8ca8b752dd79","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":477,"column":20,"offset":13267},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_queue_deferred(struct io_ring_ctx * ctx);

//@ target io_eventfd_ops
//@ bind {"id":"clang:965653e6ff73188aeccba532ef0dbd2c8b53711b4ed494f8d2d152b72f09b3fe","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":492,"column":13,"offset":13595},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rcu != nullptr
//@ ensures old(rcu) != nullptr
//@ throws false
//@ modifies *rcu
void io_eventfd_ops(struct callback_head * rcu);

//@ target io_eventfd_signal
//@ bind {"id":"clang:f3645e72285924717fc121b450fc02f3faf53af029e5b622ad247372b7152d48","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":510,"column":13,"offset":14099},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_eventfd_signal(struct io_ring_ctx * ctx);

//@ target io_eventfd_flush_signal
//@ bind {"id":"clang:25edaf4199186e9a17b895b7406f029cabf40cef1ea747a89f6f7c5f05f6f071","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":547,"column":13,"offset":15016},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_eventfd_flush_signal(struct io_ring_ctx * ctx);

//@ target __io_commit_cqring_flush
//@ bind {"id":"clang:27a2aceb88b4108bf3587c624253643e0ca0457208c5a449ae5e48748f7aa961","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":570,"column":6,"offset":15694},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_commit_cqring_flush(struct io_ring_ctx * ctx);

//@ target io_cqring_ev_posted
//@ bind {"id":"clang:e36f59d7519aefa4f95fb2b8fb73f82abedbf7b95269f5dad2fe0c1ae90fdae6","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":584,"column":20,"offset":16056},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_ev_posted(struct io_ring_ctx * ctx);

//@ target __io_cq_unlock_post
//@ bind {"id":"clang:5a81eb4b17b5f268810b1c642fd64069ec3787312ec43992a5e4a1023c12abaa","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":590,"column":20,"offset":16177},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures calls_at_least_once(io_commit_cqring) && calls_at_most_once(io_commit_cqring)
//@ throws false
//@ modifies ctx->rings->cq.tail, ctx->completion_lock
void __io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target io_cq_unlock_post
//@ bind {"id":"clang:57758a11953d49862ac29e7eecf6fffe418b84687936e5eee0702d0ea6dd4c3c","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":598,"column":6,"offset":16354},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target __io_cqring_overflow_flush
//@ bind {"id":"clang:8f11a449cb15da8e1cb24011946e2aa0db3c5bea29624e1ef67e300122641726","canonical_signature":"_Bool (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":604,"column":13,"offset":16511},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
bool __io_cqring_overflow_flush(struct io_ring_ctx * ctx, bool force);

//@ target io_cqring_overflow_flush
//@ bind {"id":"clang:1755c6c6ddd7df7b67be705fceb1f9933540b03e628a59133ee35c580dbf2589","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":643,"column":13,"offset":17442},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqring_overflow_flush(struct io_ring_ctx * ctx);

//@ target __io_put_task
//@ bind {"id":"clang:3d24bfe4b776452850256ccf931da06254ea5997549ab3d1a2ea19fc8c3510b8","canonical_signature":"void (struct task_struct *, int)","owner":{"file":"io_uring/io_uring.c","line":659,"column":6,"offset":17854},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void __io_put_task(struct task_struct * task, int nr);

//@ target io_task_refs_refill
//@ bind {"id":"clang:8dcf15dccd26d07fba37654e96f648ae301856d78593e2ca3493d00593303397","canonical_signature":"void (struct io_uring_task *)","owner":{"file":"io_uring/io_uring.c","line":669,"column":6,"offset":18102},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures old(tctx) != nullptr
//@ throws false
//@ modifies *tctx
void io_task_refs_refill(struct io_uring_task * tctx);

//@ target io_uring_drop_tctx_refs
//@ bind {"id":"clang:95dc028970206a4ad1312655d6dfe6d3997e0806f069ba0d769398e9eea45ff0","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":678,"column":20,"offset":18358},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_uring_drop_tctx_refs(struct task_struct * task);

//@ target io_cqring_event_overflow
//@ bind {"id":"clang:abdb3b7ef85daed5b60357892e7e4a9532161cb5d904619d036e6438d0f10f68","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, unsigned long long, unsigned long long)","owner":{"file":"io_uring/io_uring.c","line":690,"column":13,"offset":18634},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqring_event_overflow(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, u64 extra1, u64 extra2);

//@ target io_req_cqe_overflow
//@ bind {"id":"clang:b60fbf724613f1b6640481302957422ccd853b0ba9dfb5333fa48d64cde71cbd","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":728,"column":6,"offset":19752},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_req_cqe_overflow(struct io_kiocb * req);

//@ target __io_get_cqe
//@ bind {"id":"clang:f68bc31ec2c3aa1e6f45a3a57c26a4fa6ba171fbc644b8e87b05be79896c014a","canonical_signature":"struct io_uring_cqe *(struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":744,"column":22,"offset":20184},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct io_uring_cqe * __io_get_cqe(struct io_ring_ctx * ctx, bool overflow);

//@ target io_fill_cqe_aux
//@ bind {"id":"clang:ddaceb40371de0a9c192b3c456a6a5d86d437e37abd521954dc5dfd3b0f35e01","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, _Bool)","owner":{"file":"io_uring/io_uring.c","line":781,"column":6,"offset":21240},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_fill_cqe_aux(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, bool allow_overflow);

//@ target io_post_aux_cqe
//@ bind {"id":"clang:961cabebeaab9ce426e0491789a49268f977898b0a11e724fb63579a637cac0c","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, _Bool)","owner":{"file":"io_uring/io_uring.c","line":814,"column":6,"offset":22006},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_post_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, bool allow_overflow);

//@ target __io_req_complete_put
//@ bind {"id":"clang:27cada54789a99af5ad7d6b23a25413873d85170ddd8162ea0d9db16f7c8ba8b","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":826,"column":13,"offset":22281},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_complete_put(struct io_kiocb * req);

//@ target __io_req_complete_post
//@ bind {"id":"clang:556f36e20e0112d6b49fc2bfef4fafcae7ecee4bb1ebce5bbdcccfc25dc51f05","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":857,"column":6,"offset":23037},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_complete_post(struct io_kiocb * req);

//@ target io_req_complete_post
//@ bind {"id":"clang:a507bd400bad6175f851bc34cb2cb4ad22287954103c3e494cb0ab0048374521","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":864,"column":6,"offset":23194},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_post(struct io_kiocb * req);

//@ target __io_req_complete
//@ bind {"id":"clang:eb8a8677dc9a95000e86f7b953336f6ec7dd4de150e68f5b91d762aa86ee6b3b","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":873,"column":13,"offset":23365},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_complete(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_req_complete_failed
//@ bind {"id":"clang:7daf2f2a3ebbb8eae25c5fc1a14546a46e34baaed4e7caeddaecd13e6e839d64","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":878,"column":6,"offset":23465},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_failed(struct io_kiocb * req, s32 res);

//@ target io_preinit_req
//@ bind {"id":"clang:6cf61abacca8c5faf57bcc7cb828033fcca7e1019af98c5c7d541ca0bec2470e","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":893,"column":13,"offset":23873},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_preinit_req(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_flush_cached_locked_reqs
//@ bind {"id":"clang:303a8f5d21fbdbf5352dd31e97af5f21f282a90662bac267ce683e647e866e38","canonical_signature":"void (struct io_ring_ctx *, struct io_submit_state *)","owner":{"file":"io_uring/io_uring.c","line":902,"column":13,"offset":24072},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && state != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *state
void io_flush_cached_locked_reqs(struct io_ring_ctx * ctx, struct io_submit_state * state);

//@ target __io_alloc_req_refill
//@ bind {"id":"clang:1dcdaa6bf043acf9a255ed8e0c235371297c17c966afd2772b9280073eb9b658","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":917,"column":13,"offset":24648},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
bool __io_alloc_req_refill(struct io_ring_ctx * ctx);

//@ target io_dismantle_req
//@ bind {"id":"clang:5090e9f93654c73cf802687b9d25eee88af2b5623dd62b4ef9c300ef72ec6e06","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":958,"column":20,"offset":25656},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_dismantle_req(struct io_kiocb * req);

//@ target io_free_req
//@ bind {"id":"clang:b4de16e2f024d7a95b7100552ac3158dea27500369e6a1d65a3032ce5f908246","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":968,"column":13,"offset":25870},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_free_req(struct io_kiocb * req);

//@ target __io_req_find_next_prep
//@ bind {"id":"clang:1d144fbfc687ae0b832d53d707df790a24a1ccce0ba5b9c95913d3742a490757","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":982,"column":13,"offset":26191},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_find_next_prep(struct io_kiocb * req);

//@ target io_req_find_next
//@ bind {"id":"clang:931fe8120fc94296d5a132c8dc7b634bae02009b5d78979ffc3fe05b91910e2f","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":991,"column":32,"offset":26376},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_req_find_next(struct io_kiocb * req);

//@ target ctx_flush_and_put
//@ bind {"id":"clang:3211a7e60702f54b2d7f1a2c2cff9cc94176a99af33816054a7180643c7e34b9","canonical_signature":"void (struct io_ring_ctx *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1008,"column":13,"offset":26820},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && locked != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *locked
void ctx_flush_and_put(struct io_ring_ctx * ctx, bool * locked);

//@ target handle_tw_list
//@ bind {"id":"clang:f748b238f0c7bf39c6be4b305861d09371e8c5877d46e4489f1b4fe0e68d7c55","canonical_signature":"unsigned int (struct llist_node *, struct io_ring_ctx **, _Bool *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1022,"column":21,"offset":27164},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires node != nullptr && ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *node, *ctx
unsigned int handle_tw_list(struct llist_node * node, struct io_ring_ctx ** ctx, bool * locked, struct llist_node * last);

//@ target io_llist_xchg
//@ bind {"id":"clang:ce66372b40856c9010ba277f8fb70104d829e2cd3390b3737ade8c561cded53e","canonical_signature":"struct llist_node *(struct llist_head *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1058,"column":34,"offset":28208},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && new != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *head, *new
struct llist_node * io_llist_xchg(struct llist_head * head, struct llist_node * new);

//@ target io_llist_cmpxchg
//@ bind {"id":"clang:12ec46e971642a7df25487e052c4eecf10555eaa28376db49272bfd6643ee3a1","canonical_signature":"struct llist_node *(struct llist_head *, struct llist_node *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1073,"column":34,"offset":28648},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && old != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *head, *old
struct llist_node * io_llist_cmpxchg(struct llist_head * head, struct llist_node * old, struct llist_node * new);

//@ target tctx_task_work
//@ bind {"id":"clang:44a424d67eb608d50b0b2d8a57081c2531be9a143d029d8e5c425da7d82d3365","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":1080,"column":6,"offset":28805},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *cb
void tctx_task_work(struct callback_head * cb);

//@ target io_req_local_work_add
//@ bind {"id":"clang:a05954b7db48c9afd335a36fc5b167283846e836f1c0cd65be6ceb0f2caac55d","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1108,"column":13,"offset":29714},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_local_work_add(struct io_kiocb * req);

//@ target __io_req_task_work_add
//@ bind {"id":"clang:f2309e360313e0c2e01c51e2e0a7e6f36fa165ab60e335cb765dfb7b6d51f4d4","canonical_signature":"void (struct io_kiocb *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":1130,"column":20,"offset":30249},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req
void __io_req_task_work_add(struct io_kiocb * req, bool allow_local);

//@ target io_req_task_work_add
//@ bind {"id":"clang:21fa15044e0f99c4ad2fb281148b2d12bca9b0c258902cd2a2723f1dda459e12","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1162,"column":6,"offset":31129},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_work_add(struct io_kiocb * req);

//@ target io_move_task_work_from_local
//@ bind {"id":"clang:e626c96a4a08f56fff4eb77e2a61dbae49050ac24d5114684bcd167c6f675fbe","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1167,"column":20,"offset":31232},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_move_task_work_from_local(struct io_ring_ctx * ctx);

//@ target __io_run_local_work
//@ bind {"id":"clang:7d14c416a802dfa2828615a55e30a800c658ed6d2ec24f28d0439c26217eb81e","canonical_signature":"int (struct io_ring_ctx *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1181,"column":5,"offset":31533},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && locked != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *locked
int __io_run_local_work(struct io_ring_ctx * ctx, bool * locked);

//@ target io_run_local_work
//@ bind {"id":"clang:b22744a46122a8e8b6a3dedb16a071620b766a81925deac2ae815cbea429ffce","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1223,"column":5,"offset":32560},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work(struct io_ring_ctx * ctx);

//@ target io_req_tw_post
//@ bind {"id":"clang:cd7b293fd55bb562f8bfa10c796adc2ff303cc26a61e0533faae67bd9d660283","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1240,"column":13,"offset":32876},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *locked
void io_req_tw_post(struct io_kiocb * req, bool * locked);

//@ target io_req_tw_post_queue
//@ bind {"id":"clang:677ff5c505bfec05ce4f638c4fa25a17f187f95621eee5a85221766e7364a944","canonical_signature":"void (struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1245,"column":6,"offset":32965},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_tw_post_queue(struct io_kiocb * req, s32 res, u32 cflags);

//@ target io_req_task_cancel
//@ bind {"id":"clang:3a402fc4f2b78502828ffde9ac0c3ba217023d7b005403f73cb2a04cc1a7f293","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1252,"column":13,"offset":33151},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *locked
void io_req_task_cancel(struct io_kiocb * req, bool * locked);

//@ target io_req_task_submit
//@ bind {"id":"clang:858be178237425c1fb951c6f288ee73c426e36732604cd6f5de5aa858eb4bb2a","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1259,"column":6,"offset":33352},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *locked
void io_req_task_submit(struct io_kiocb * req, bool * locked);

//@ target io_req_task_queue_fail
//@ bind {"id":"clang:cac4b2ef27429492feba7efae627216a45df68a6b01af314b2abe9ffb5761d41","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1269,"column":6,"offset":33624},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && calls_at_least_once(io_req_task_work_add) && calls_at_most_once(io_req_task_work_add) && no_access_after(io_req_task_work_add, req)
//@ throws false
//@ modifies req->cqe, req->io_task_work
void io_req_task_queue_fail(struct io_kiocb * req, int ret);

//@ target io_req_task_queue
//@ bind {"id":"clang:dc25793094fdcb56e652b4d1a6284fdc513e3789f65c7c742070a846ec8fef12","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1276,"column":6,"offset":33792},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_queue(struct io_kiocb * req);

//@ target io_queue_next
//@ bind {"id":"clang:8c2ff3a9fa9f1d5e1be2cd3fc966be6dcee71f8856b668c70ac39a7004a2b2ab","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1282,"column":6,"offset":33916},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_next(struct io_kiocb * req);

//@ target io_free_batch_list
//@ bind {"id":"clang:258049b11463fcc15bd7538034bc7e541751ce783955a70f8cca3dfeb7751331","canonical_signature":"void (struct io_ring_ctx *, struct io_wq_work_node *)","owner":{"file":"io_uring/io_uring.c","line":1290,"column":6,"offset":34046},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && node != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *node
void io_free_batch_list(struct io_ring_ctx * ctx, struct io_wq_work_node * node);

//@ target __io_submit_flush_completions
//@ bind {"id":"clang:72691c705a8cd90b4175930241fe7d15958d17ff925358055fad26fe65a6f65f","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1340,"column":13,"offset":35271},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_submit_flush_completions(struct io_ring_ctx * ctx);

//@ target io_put_req_find_next
//@ bind {"id":"clang:6ae65f72b4ba5e98637a6bdc57a1968c705620d86e3a250ada377c37b349dac9","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1364,"column":32,"offset":35952},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_put_req_find_next(struct io_kiocb * req);

//@ target io_cqring_events
//@ bind {"id":"clang:4a99a535f7ea37ca8eaef50f23c627c12d6f5ad6077bd7e2935016a3a8e92563","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1376,"column":17,"offset":36197},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int io_cqring_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_try_reap_events
//@ bind {"id":"clang:5afbfb73d25a9717c27d4c58694ffed2c33319c2d61bcfefb06a0d90e8553a7e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1387,"column":20,"offset":36460},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_iopoll_try_reap_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_check
//@ bind {"id":"clang:532cc0d00c275deef0d13f4520dc028958626ac67570dbd82c37a3e605d8cac4","canonical_signature":"int (struct io_ring_ctx *, long)","owner":{"file":"io_uring/io_uring.c","line":1411,"column":12,"offset":37120},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_iopoll_check(struct io_ring_ctx * ctx, long min);

//@ target io_req_task_complete
//@ bind {"id":"clang:8f71d71971efef6221cd671b5a3880477e110240f20deb74b0466bb9a750b1f2","canonical_signature":"void (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1477,"column":6,"offset":38946},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *locked
void io_req_task_complete(struct io_kiocb * req, bool * locked);

//@ target io_iopoll_req_issued
//@ bind {"id":"clang:a0b309259fec2326badb8df41210752b6eb9042a148c84c6888ecf5ebf0007d4","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1497,"column":13,"offset":39528},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_iopoll_req_issued(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_bdev_nowait
//@ bind {"id":"clang:6b8aa5f09c5bc057d70f0227594fe55c2683dd0b81ce00d722dc18340ef61a28","canonical_signature":"_Bool (struct block_device *)","owner":{"file":"io_uring/io_uring.c","line":1546,"column":13,"offset":41010},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires bdev != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *bdev
bool io_bdev_nowait(struct block_device * bdev);

//@ target __io_file_supports_nowait
//@ bind {"id":"clang:6884ca39a430441079127129584efe60a136cf6a7cf77d809e63d33b568fc355","canonical_signature":"_Bool (struct file *, unsigned short)","owner":{"file":"io_uring/io_uring.c","line":1556,"column":13,"offset":41282},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *file
bool __io_file_supports_nowait(struct file * file, umode_t mode);

//@ target io_file_get_flags
//@ bind {"id":"clang:d832485cb8494422948442b5bc06e071a3efb9fdd19043ae0a009f44aa6a69ac","canonical_signature":"unsigned int (struct file *)","owner":{"file":"io_uring/io_uring.c","line":1585,"column":14,"offset":42030},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file
unsigned int io_file_get_flags(struct file * file);

//@ target io_alloc_async_data
//@ bind {"id":"clang:c3717f683fbde9583e1f306e164a5d842fdeeac083865532e62419293ca683da","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1597,"column":6,"offset":42261},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_alloc_async_data(struct io_kiocb * req);

//@ target io_req_prep_async
//@ bind {"id":"clang:b136051faad9c32aef87727937f923d229f2511cac33e5614713931221b9e83e","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1608,"column":5,"offset":42531},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_req_prep_async(struct io_kiocb * req);

//@ target io_get_sequence
//@ bind {"id":"clang:5baeb38b79c76ea62d89de975ea8e7d1788fed62fa4aa4ab4cbadeddcd358db5","canonical_signature":"unsigned int (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1626,"column":12,"offset":43044},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
u32 io_get_sequence(struct io_kiocb * req);

//@ target io_drain_req
//@ bind {"id":"clang:5e85ae3f5a70eca8ca0a373f24748bc8a5383f3988f15d462a5aac4a222447cc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1637,"column":20,"offset":43288},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_drain_req(struct io_kiocb * req);

//@ target io_clean_op
//@ bind {"id":"clang:2bf71fad854f4ce7eeaa0a28391172bffb4ae28746d22ab742624ead7d7411fc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1682,"column":13,"offset":44294},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_clean_op(struct io_kiocb * req);

//@ target io_assign_file
//@ bind {"id":"clang:8aa66aa0b8f867e0435ce7bcf515c6b7460cf945ffd08bd368186a3041784503","canonical_signature":"_Bool (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1715,"column":13,"offset":45089},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_assign_file(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_issue_sqe
//@ bind {"id":"clang:7ed0aec2f5025ac9aadce40c5f1ae266f3ba2886e84266b05ee136bcdfe46bf1","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1728,"column":12,"offset":45419},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_issue_sqe(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_poll_issue
//@ bind {"id":"clang:cacc649e23ecb755aeef3df2369add50531e45d020c5462015529f0461df76e7","canonical_signature":"int (struct io_kiocb *, _Bool *)","owner":{"file":"io_uring/io_uring.c","line":1766,"column":5,"offset":46332},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && locked != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *locked
int io_poll_issue(struct io_kiocb * req, bool * locked);

//@ target io_wq_free_work
//@ bind {"id":"clang:d6192948621530c6d9bd2c2e0a8cdad8a3805dd6005809ccb6557803ebbbc56b","canonical_signature":"struct io_wq_work *(struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1774,"column":20,"offset":46570},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *work
struct io_wq_work * io_wq_free_work(struct io_wq_work * work);

//@ target io_wq_submit_work
//@ bind {"id":"clang:7152609a48117302ca33afbda2822b2a5a6a4cfa324c8d6fb5a15847d2ed16fe","canonical_signature":"void (struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1782,"column":6,"offset":46756},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_wq_submit_work(struct io_wq_work * work);

//@ target io_file_get_fixed
//@ bind {"id":"clang:3098c2dd4335d1f40eefa2ac2ba6f2895fd6c5809d554f2737c374202d276222","canonical_signature":"struct file *(struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1847,"column":21,"offset":48418},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_fixed(struct io_kiocb * req, int fd, unsigned int issue_flags);

//@ target io_file_get_normal
//@ bind {"id":"clang:cfad8eb3d0c8db0100bebec47df4aaf5e3302bea2f5d7bb39dfa5f4fffccdc1c","canonical_signature":"struct file *(struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1870,"column":14,"offset":49101},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_normal(struct io_kiocb * req, int fd);

//@ target io_queue_async
//@ bind {"id":"clang:369e8f9826ac3be4dc37733e785cc69ff76ca6d9d88dad6d324c35263c51cdcb","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1882,"column":13,"offset":49359},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_async(struct io_kiocb * req, int ret);

//@ target io_queue_sqe
//@ bind {"id":"clang:1ea23f8e80e6c19f7756737d07a3e5249cddc019eb2a9ef8f2c60e03f9fa10ed","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1911,"column":20,"offset":49960},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe(struct io_kiocb * req);

//@ target io_queue_sqe_fallback
//@ bind {"id":"clang:10e376a8499318e2136640af11234dd454f73bb9d2f56988e4eb4abaeb687de1","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1928,"column":13,"offset":50342},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe_fallback(struct io_kiocb * req);

//@ target io_check_restriction
//@ bind {"id":"clang:ae3a34f84ea721d552de9401b9480b770fec73ef60c52286c4f33569059df47b","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1956,"column":20,"offset":51049},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *req
bool io_check_restriction(struct io_ring_ctx * ctx, struct io_kiocb * req, unsigned int sqe_flags);

//@ target io_init_req_drain
//@ bind {"id":"clang:8d72cd0ff2b7da79e08919807f928363ce59786c65e4b284525884c231720a3f","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1974,"column":13,"offset":51491},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_init_req_drain(struct io_kiocb * req);

//@ target io_init_req
//@ bind {"id":"clang:360b3b3876356a22035511de2a2a124ae7634f4cd7391ca9478c7daeaddde507","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":1993,"column":12,"offset":52033},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_init_req(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_fail_init
//@ bind {"id":"clang:0d0235df9a7a964132f603b104e9300a59cb7236c67d6dd3104a04536e74a1c0","canonical_signature":"int (const struct io_uring_sqe *, struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2087,"column":19,"offset":54675},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqe != nullptr && req != nullptr
//@ ensures emits_value(req_fail_link_node, -125) && calls_at_least_once(req_fail_link_node)
//@ throws false
//@ modifies req->flags, req->cqe
int io_submit_fail_init(const struct io_uring_sqe * sqe, struct io_kiocb * req, int ret);

//@ target io_submit_sqe
//@ bind {"id":"clang:87c069d56309723aadb3fd85848339f2c410f59be67299fdd25d0772804da58c","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":2124,"column":19,"offset":55618},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_submit_sqe(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_state_end
//@ bind {"id":"clang:ff127aa3edd44e64acd45beac58a70c33e90bf8628ec4e6c3c7087eb25f88beb","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2181,"column":13,"offset":57120},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_submit_state_end(struct io_ring_ctx * ctx);

//@ target io_submit_state_start
//@ bind {"id":"clang:7f8f90c0e1b6114946730b1901d5b1c168e31646dcaea007d0f4ee8ec7caf763","canonical_signature":"void (struct io_submit_state *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2196,"column":13,"offset":57516},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires state != nullptr
//@ ensures old(state) != nullptr
//@ throws false
//@ modifies *state
void io_submit_state_start(struct io_submit_state * state, unsigned int max_ios);

//@ target io_commit_sqring
//@ bind {"id":"clang:4855a51bee8ba4b0e46335d0dd3cc156090c39f1814871f72c4aedc599dbaf38","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2206,"column":13,"offset":57791},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures release_store(head)
//@ throws false
//@ modifies ctx->rings->sq.head
void io_commit_sqring(struct io_ring_ctx * ctx);

//@ target io_get_sqe
//@ bind {"id":"clang:39d38f0b21181c59b8ca1625dba5fce7e3ae2457ec490c05c9ba27c7a3faafe4","canonical_signature":"const struct io_uring_sqe *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2226,"column":35,"offset":58538},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->sq_entries > 0
//@ ensures bounded_by_mask(mask)
//@ throws false
//@ modifies ctx->cached_sq_head, ctx->cq_extra
const struct io_uring_sqe * io_get_sqe(struct io_ring_ctx * ctx);

//@ target io_submit_sqes
//@ bind {"id":"clang:7eef27ccb86d37c6b13603413fffbe0e1d994596faa6acf043d08b3540032915","canonical_signature":"int (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2254,"column":5,"offset":59316},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_submit_sqes(struct io_ring_ctx * ctx, unsigned int nr);

//@ target io_has_work
//@ bind {"id":"clang:82b9b8f68de232160975c42b38a57f2f53919fab6b7895786b1f9f7024d2bd40","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2313,"column":20,"offset":60684},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_has_work(struct io_ring_ctx * ctx);

//@ target io_should_wake
//@ bind {"id":"clang:091ce09ad9a0ea774d77d8b26dfa52b99b8ac523db014aa704fdb278944331d6","canonical_signature":"_Bool (struct io_wait_queue *)","owner":{"file":"io_uring/io_uring.c","line":2320,"column":20,"offset":60896},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires iowq != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *iowq
bool io_should_wake(struct io_wait_queue * iowq);

//@ target io_wake_function
//@ bind {"id":"clang:597474f6e6590ecd655042b3b3d42bd1d86efe76747427bc2e9695b9e6588182","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/io_uring.c","line":2333,"column":12,"offset":61320},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires curr != nullptr && key != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *curr, *key
int io_wake_function(struct wait_queue_entry * curr, unsigned int mode, int wake_flags, void * key);

//@ target io_run_task_work_sig
//@ bind {"id":"clang:b9033d416a0ce48d900f45d2805b514349ad494b3faa71c542ea7fd046b142d5","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2349,"column":5,"offset":61803},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_task_work_sig(struct io_ring_ctx * ctx);

//@ target io_cqring_wait_schedule
//@ bind {"id":"clang:21122189611eb81b2aad686d0d710f435ceb8590b8d53b28d8a780be06c0d221","canonical_signature":"int (struct io_ring_ctx *, struct io_wait_queue *, long long)","owner":{"file":"io_uring/io_uring.c","line":2359,"column":19,"offset":62026},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && iowq != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *iowq
int io_cqring_wait_schedule(struct io_ring_ctx * ctx, struct io_wait_queue * iowq, ktime_t timeout);

//@ target io_cqring_wait
//@ bind {"id":"clang:77180c958cce51b5cf40acde727e2f0dd547e0910a15575e2ce204822a67cb22","canonical_signature":"int (struct io_ring_ctx *, int, const sigset_t *, unsigned long, struct __kernel_timespec *)","owner":{"file":"io_uring/io_uring.c","line":2388,"column":12,"offset":62810},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && sig != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *sig
int io_cqring_wait(struct io_ring_ctx * ctx, int min_events, const sigset_t * sig, size_t sigsz, struct __kernel_timespec * uts);

//@ target io_mem_free
//@ bind {"id":"clang:6eef446c94a591c60cd07e3172b81650bc815912d1616643aeb8a2edb79d4f3c","canonical_signature":"void (void *)","owner":{"file":"io_uring/io_uring.c","line":2459,"column":13,"offset":64607},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ptr != nullptr
//@ ensures old(ptr) != nullptr
//@ throws false
//@ modifies *ptr
void io_mem_free(void * ptr);

//@ target io_mem_alloc
//@ bind {"id":"clang:8b8b11a10703f2f9f9e061ece1e1eb6e0d88e4d4a529fac8c95d5fe9c60f691e","canonical_signature":"void *(unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2471,"column":14,"offset":64781},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void * io_mem_alloc(size_t size);

//@ target rings_size
//@ bind {"id":"clang:1f972566ce89488d7193ac5e18892ca79f5223ada2578b23291db9f7f2e99fa4","canonical_signature":"unsigned long (struct io_ring_ctx *, unsigned int, unsigned int, unsigned long *)","owner":{"file":"io_uring/io_uring.c","line":2478,"column":22,"offset":64965},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && sq_offset != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *sq_offset
unsigned long rings_size(struct io_ring_ctx * ctx, unsigned int sq_entries, unsigned int cq_entries, size_t * sq_offset);

//@ target io_eventfd_register
//@ bind {"id":"clang:d409fb04efb8fa5c95fe2dc116b7f2c3f1b65c6ecc0c2a2e63710fbe5fbc2026","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2511,"column":12,"offset":65657},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int io_eventfd_register(struct io_ring_ctx * ctx, void * arg, unsigned int eventfd_async);

//@ target io_eventfd_unregister
//@ bind {"id":"clang:9ad4096d9095ba4753f436e8e5fff4f70d68bd2ce999ed476f89285fbd89589b","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2549,"column":12,"offset":66539},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_eventfd_unregister(struct io_ring_ctx * ctx);

//@ target io_req_caches_free
//@ bind {"id":"clang:5d18b8c01d3de93eb0210400b635cdb350a474a9d17f578e090f1173ebeb0a83","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2566,"column":13,"offset":66942},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_req_caches_free(struct io_ring_ctx * ctx);

//@ target io_ring_ctx_free
//@ bind {"id":"clang:025c2ea46a23f05bc3ae986d322ec5684eec97e701d0130e3ff701d5ccb49372","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2584,"column":20,"offset":67320},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_free(struct io_ring_ctx * ctx);

//@ target io_uring_poll
//@ bind {"id":"clang:6b3661d8bebe3298c7de76d7e2a02e31130884eacfd8231186d2ae5b77e0b54e","canonical_signature":"unsigned int (struct file *, struct poll_table_struct *)","owner":{"file":"io_uring/io_uring.c","line":2648,"column":17,"offset":69116},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && wait != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file, *wait
__poll_t io_uring_poll(struct file * file, poll_table * wait);

//@ target io_unregister_personality
//@ bind {"id":"clang:80bc1c971e9e9670fb1a1dd88b057db1b86c3e52ee27c414895f03d1f2e5cec3","canonical_signature":"int (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2682,"column":12,"offset":70011},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_unregister_personality(struct io_ring_ctx * ctx, unsigned int id);

//@ target io_tctx_exit_cb
//@ bind {"id":"clang:96087189d164616f5a9b7e5ef78413fede9e8891044ebd17590c28fd2d2518a2","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":2701,"column":20,"offset":70356},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void io_tctx_exit_cb(struct callback_head * cb);

//@ target io_cancel_ctx_cb
//@ bind {"id":"clang:03849e90a6d5cead9d36dc9d2e939af912056ab9283f31dd65b1edb58e0649e1","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":2718,"column":20,"offset":70938},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_ctx_cb(struct io_wq_work * work, void * data);

//@ target io_ring_exit_work
//@ bind {"id":"clang:13fec84715d157a4eb5b99935034eef1d67c01b5ad97a02307d82d77f2974fde","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":2725,"column":20,"offset":71110},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_ring_exit_work(struct work_struct * work);

//@ target io_ring_ctx_wait_and_kill
//@ bind {"id":"clang:1d4f86266d9071b66f6d70188fb5b6032dfec4fbb6b26c7ff6b28da5ff52e6d8","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2799,"column":20,"offset":73381},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_wait_and_kill(struct io_ring_ctx * ctx);

//@ target io_uring_release
//@ bind {"id":"clang:27919bcdb2fcc6cacc4f5824c23736017c662bab3b541587f5ab771bd1e792ff","canonical_signature":"int (struct inode *, struct file *)","owner":{"file":"io_uring/io_uring.c","line":2831,"column":12,"offset":74297},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires inode != nullptr && file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *inode, *file
int io_uring_release(struct inode * inode, struct file * file);

//@ target io_cancel_task_cb
//@ bind {"id":"clang:3be4689fede9709ca69610396faf003fe83fe7c22ba17cabc4f695c16c48f9fe","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":2845,"column":13,"offset":74557},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_task_cb(struct io_wq_work * work, void * data);

//@ target io_cancel_defer_files
//@ bind {"id":"clang:39d8f8a873cc3166c82b8c1c067c9f808ae4c206f12eda2b707f1be50e2eddc3","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":2853,"column":20,"offset":74803},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures emits_value(io_req_task_queue_fail, -125) || emits_value(io_req_complete_failed, -125)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies ctx->defer_list
bool io_cancel_defer_files(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target io_uring_try_cancel_iowq
//@ bind {"id":"clang:1da03a3905ef05854d9587caae890d78917848505db1a262bb77d244f5775424","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2880,"column":20,"offset":75474},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_uring_try_cancel_iowq(struct io_ring_ctx * ctx);

//@ target io_uring_try_cancel_requests
//@ bind {"id":"clang:c8a0bcb4b271f97f915bb6a67d0c4cc5ed3c3ea43b2e6c71cdf9611f81a20dc9","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":2904,"column":20,"offset":76103},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *task
bool io_uring_try_cancel_requests(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target tctx_inflight
//@ bind {"id":"clang:f4bbb7ddbcb8bde087c9c0e5beffa80fdaec96b052996d2fe20cb818fe88075d","canonical_signature":"long long (struct io_uring_task *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":2950,"column":12,"offset":77458},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *tctx
s64 tctx_inflight(struct io_uring_task * tctx, bool tracked);

//@ target io_uring_cancel_generic
//@ bind {"id":"clang:4ffd7ba35fd6bcdf2c44eab911e7468a9b2eca6f88838bd2def0726ef7c6cd69","canonical_signature":"void (_Bool, struct io_sq_data *)","owner":{"file":"io_uring/io_uring.c","line":2961,"column":13,"offset":77802},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqd != nullptr
//@ ensures old(sqd) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *sqd
void io_uring_cancel_generic(bool cancel_all, struct io_sq_data * sqd);

//@ target __io_uring_cancel
//@ bind {"id":"clang:7af024fee6c6e30fdc41f3a9109303bd4023379fec83820a95882326a5a226f5","canonical_signature":"void (_Bool)","owner":{"file":"io_uring/io_uring.c","line":3034,"column":6,"offset":79513},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cancel_all == true || cancel_all == false
//@ ensures calls_at_least_once(io_uring_cancel_generic) && calls_at_most_once(io_uring_cancel_generic)
//@ throws false
//@ modifies current->io_uring
void __io_uring_cancel(bool cancel_all);

//@ target io_uring_validate_mmap_request
//@ bind {"id":"clang:c2452cb94e79291c1de50dfc05269c6a9f778c48f36c981f2acdcab3aaba5255","canonical_signature":"void *(struct file *, long long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3039,"column":14,"offset":79610},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *file
void * io_uring_validate_mmap_request(struct file * file, loff_t pgoff, size_t sz);

//@ target io_uring_mmap
//@ bind {"id":"clang:f8cfb488136edc912d3ad44e359010f43c4daff12162eed03202bb4d0aba0ae5","canonical_signature":"int (struct file *, struct vm_area_struct *)","owner":{"file":"io_uring/io_uring.c","line":3068,"column":19,"offset":80149},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && vma != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file, *vma
int io_uring_mmap(struct file * file, struct vm_area_struct * vma);

//@ target io_validate_ext_arg
//@ bind {"id":"clang:174ba87e3a5eaf13ebb5cff7d7a5c0e6f455d714ba55b3364477b78ac0467721","canonical_signature":"int (unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3109,"column":12,"offset":81153},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
int io_validate_ext_arg(unsigned int flags, const void * argp, size_t argsz);

//@ target io_get_ext_arg
//@ bind {"id":"clang:0ecbba72feb4e6655c033c7de00e20a381f57cecee633b9741551ec7929825f2","canonical_signature":"int (unsigned int, const void *, unsigned long *, struct __kernel_timespec **, const sigset_t **)","owner":{"file":"io_uring/io_uring.c","line":3122,"column":12,"offset":81446},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr && argsz != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp, *argsz
int io_get_ext_arg(unsigned int flags, const void * argp, size_t * argsz, struct __kernel_timespec ** ts, const sigset_t ** sig);

//@ target __do_sys_io_uring_enter
//@ bind {"id":"clang:6e01bf68702793ddafd70ea332614c6bc6df0de37e2a00f3bf18929ff394c750","canonical_signature":"long (unsigned int, unsigned int, unsigned int, unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3154,"column":1,"offset":82240},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
long __do_sys_io_uring_enter(unsigned int fd, u32 to_submit, u32 min_complete, u32 flags, const void * argp, size_t argsz);

//@ target io_is_uring_fops
//@ bind {"id":"clang:534c9d185ed00258ab32c02a841fb46355de02e4dca1048a92fd0c430b834962","canonical_signature":"_Bool (struct file *)","owner":{"file":"io_uring/io_uring.c","line":3303,"column":6,"offset":86019},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *file
bool io_is_uring_fops(struct file * file);

//@ target io_allocate_scq_urings
//@ bind {"id":"clang:de9e321b6782cdc72e8598fe94d73492713ee40366942fbc084e6554fb652779","canonical_signature":"int (struct io_ring_ctx *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3308,"column":19,"offset":86116},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && p != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *p
int io_allocate_scq_urings(struct io_ring_ctx * ctx, struct io_uring_params * p);

//@ target io_uring_install_fd
//@ bind {"id":"clang:b2611d5edcf9091502483d12fbcd918c6bb47301e8949c40e2c6d00876b240b3","canonical_signature":"int (struct io_ring_ctx *, struct file *)","owner":{"file":"io_uring/io_uring.c","line":3353,"column":12,"offset":87241},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *file
int io_uring_install_fd(struct io_ring_ctx * ctx, struct file * file);

//@ target io_uring_get_file
//@ bind {"id":"clang:fed6e170a00cd8404d9ce171b93be61034b2249e2ad5a1ca80f19869f9f09911","canonical_signature":"struct file *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3376,"column":21,"offset":87843},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct file * io_uring_get_file(struct io_ring_ctx * ctx);

//@ target io_uring_create
//@ bind {"id":"clang:9d28e513f5251054c00ae0240830e7d72ca0723c1ce97ed517018f3533376f75","canonical_signature":"int (unsigned int, struct io_uring_params *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3401,"column":19,"offset":88364},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr && params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *p, *params
int io_uring_create(unsigned int entries, struct io_uring_params * p, struct io_uring_params * params);

//@ target io_uring_setup
//@ bind {"id":"clang:537222661c6c9c9c6fd90ef69104c645d30ee1632fcbac16d4d04c84482e475d","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3580,"column":13,"offset":93961},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *params
long io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target __do_sys_io_uring_setup
//@ bind {"id":"clang:ee4e657215ddc406c95607466c81f2800dd499470bd3dcccc9777d69d27d744f","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3604,"column":1,"offset":94658},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *params
long __do_sys_io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target io_probe
//@ bind {"id":"clang:610ad3493321dd0365f0e666a2eac511f823a42242765745f9c9767cf82435dd","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":3610,"column":19,"offset":94811},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_probe(struct io_ring_ctx * ctx, void * arg, unsigned int nr_args);

//@ target io_register_personality
//@ bind {"id":"clang:e8d9e9cdde26b9ec6c323e73d69701d4411aec7974ce000b809d8bed3eaf4fec","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3650,"column":12,"offset":95558},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_register_personality(struct io_ring_ctx * ctx);

//@ target io_register_restrictions
//@ bind {"id":"clang:013ce2eac5cc0bbdeeb86e8ca427ea2ff67335880e754181659e6a8d912d7937","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":3667,"column":19,"offset":95892},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_register_restrictions(struct io_ring_ctx * ctx, void * arg, unsigned int nr_args);

//@ target io_register_enable_rings
//@ bind {"id":"clang:bb06170078d874f44f6e3aaa9451b4ef97719f39b1adce5bec0e3dad1f764d08","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3737,"column":12,"offset":97476},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_register_enable_rings(struct io_ring_ctx * ctx);

//@ target io_register_iowq_aff
//@ bind {"id":"clang:86475d9ad46976be7c59d6db62ece0f09fa31a250d1f4ec510a8a810acbe46e3","canonical_signature":"int (struct io_ring_ctx *, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":3754,"column":19,"offset":97936},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int io_register_iowq_aff(struct io_ring_ctx * ctx, void * arg, unsigned int len);

//@ target io_unregister_iowq_aff
//@ bind {"id":"clang:11d10075ef56035bff24e3534d3e233c3f4c20c1a3ab6656e1a97f8ac5e45ae7","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3789,"column":19,"offset":98688},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_unregister_iowq_aff(struct io_ring_ctx * ctx);

//@ target io_register_iowq_max_workers
//@ bind {"id":"clang:a622f7a3f96e0629a34047fdcb80f1707c228edfee5a79e85bde8a47c46666ab","canonical_signature":"int (struct io_ring_ctx *, void *)","owner":{"file":"io_uring/io_uring.c","line":3799,"column":19,"offset":98903},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *arg
int io_register_iowq_max_workers(struct io_ring_ctx * ctx, void * arg);

//@ target __io_uring_register
//@ bind {"id":"clang:f4d1c9c2ecebacd4c2cc19c9fd824b1e1c75f3f3bf8df13344e5f39fe1edc075","canonical_signature":"int (struct io_ring_ctx *, unsigned int, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":3882,"column":12,"offset":100874},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *arg
int __io_uring_register(struct io_ring_ctx * ctx, unsigned int opcode, void * arg, unsigned int nr_args);

//@ target __do_sys_io_uring_register
//@ bind {"id":"clang:a7a74607a166a21603f3b936f4f34ad8059d00117ccb74590766212239ceae20","canonical_signature":"long (unsigned int, unsigned int, void *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":4050,"column":1,"offset":104891},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *arg
long __do_sys_io_uring_register(unsigned int fd, unsigned int opcode, void * arg, unsigned int nr_args);

//@ target io_uring_init
//@ bind {"id":"clang:d6b761c513617e9b391c619bedfe0f3c9166699cd64964e6abfc57b27792c32b","canonical_signature":"int (void)","owner":{"file":"io_uring/io_uring.c","line":4078,"column":19,"offset":105508},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures emits_value(result, 0)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies req_cachep
int io_uring_init(void);

}
