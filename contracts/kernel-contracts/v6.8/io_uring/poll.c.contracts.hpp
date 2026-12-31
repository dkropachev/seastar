// Out-of-tree contract sidecar for unmodified Linux v6.8 `io_uring/poll.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target wqe_to_req
//@ bind {"id":"clang:3af59c71df28e9ef8ccf6f537751f45624aaceb93e22d93d84d43d7ff4fc0c85","canonical_signature":"struct io_kiocb *(struct wait_queue_entry *)","owner":{"file":"io_uring/poll.c","line":57,"column":32,"offset":1268},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires wqe != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *wqe
struct io_kiocb * wqe_to_req(struct wait_queue_entry * wqe);

//@ target wqe_is_double
//@ bind {"id":"clang:0f9db823e402a55643b1e857d17a4a58a1a08f2db31aaef003b71fd482a68bef","canonical_signature":"_Bool (struct wait_queue_entry *)","owner":{"file":"io_uring/poll.c","line":64,"column":20,"offset":1439},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires wqe != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *wqe
bool wqe_is_double(struct wait_queue_entry * wqe);

//@ target io_poll_get_ownership_slowpath
//@ bind {"id":"clang:c153d594510dbc2aa6a1af62d092bc8761a276ae98b2ab893aed8ec4b58a283c","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":71,"column":13,"offset":1584},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_poll_get_ownership_slowpath(struct io_kiocb * req);

//@ target io_poll_get_ownership
//@ bind {"id":"clang:ef344665dabab2aa3b959118fe4b9bf2bebf63b6722ff4d4f1024c6d344757a4","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":92,"column":20,"offset":2311},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_poll_get_ownership(struct io_kiocb * req);

//@ target io_poll_mark_cancelled
//@ bind {"id":"clang:2959d416777bbccbda234b98d827a8a55eb48437704943a71f20b8d9d5c9cc48","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":99,"column":13,"offset":2548},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_mark_cancelled(struct io_kiocb * req);

//@ target io_poll_get_double
//@ bind {"id":"clang:b42928088ee1aba16ac1faf6ee90dfc4b28b44c1f5af6e478428b57115ac85a3","canonical_signature":"struct io_poll *(struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":104,"column":24,"offset":2671},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_poll * io_poll_get_double(struct io_kiocb * req);

//@ target io_poll_get_single
//@ bind {"id":"clang:1dc85d9072b3ce47fc0cb2ce29d453128202ad516718884cf0fcb67c8a6ad795","canonical_signature":"struct io_poll *(struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":112,"column":24,"offset":2914},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_poll * io_poll_get_single(struct io_kiocb * req);

//@ target io_poll_req_insert
//@ bind {"id":"clang:2d2ce8124f28b84c57445789540d5fa75679b099728fabea6abba563700e3482","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":119,"column":13,"offset":3086},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_req_insert(struct io_kiocb * req);

//@ target io_poll_req_delete
//@ bind {"id":"clang:5f166f2a98af247bdaba4c8ea0712ffa8f0644d046d362a8dd325998666fe161","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/poll.c","line":130,"column":13,"offset":3405},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_poll_req_delete(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_poll_req_insert_locked
//@ bind {"id":"clang:b07a2343ac45fb6d505192fc350b7894627f86ca2a965aa47e778308c65e36b6","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":141,"column":13,"offset":3718},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_req_insert_locked(struct io_kiocb * req);

//@ target io_poll_tw_hash_eject
//@ bind {"id":"clang:bb0187441ed432628e1070acd750ff064bbb55d38470a47cef37727cfa8ce762","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/poll.c","line":151,"column":13,"offset":4014},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_poll_tw_hash_eject(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_init_poll_iocb
//@ bind {"id":"clang:c09dec38e7bf0fe413bd116e169589b2a0cdd5ca4c113ccf7dd29522f863c9f6","canonical_signature":"void (struct io_poll *, unsigned int)","owner":{"file":"io_uring/poll.c","line":170,"column":13,"offset":4520},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires poll != nullptr
//@ ensures old(poll) != nullptr
//@ throws false
//@ modifies *poll
void io_init_poll_iocb(struct io_poll * poll, __poll_t events);

//@ target io_poll_remove_entry
//@ bind {"id":"clang:f4646857d563cf35518c32325f68175983544a42e69c64dceb3e10d04e16293d","canonical_signature":"void (struct io_poll *)","owner":{"file":"io_uring/poll.c","line":180,"column":20,"offset":4864},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires poll != nullptr
//@ ensures acquire_load(head)
//@ throws false
//@ modifies poll->head, poll->wait
void io_poll_remove_entry(struct io_poll * poll);

//@ target io_poll_remove_entries
//@ bind {"id":"clang:8e0b17f96aec1fe84522b851e4948851200217d605c2eb8ad701f378805f697a","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":192,"column":13,"offset":5123},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_remove_entries(struct io_kiocb * req);

//@ target __io_poll_execute
//@ bind {"id":"clang:e6dc71b505060d604e472fec100d18fc9378849b55c199f41d8e303c13f6d340","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/poll.c","line":232,"column":13,"offset":6478},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_poll_execute(struct io_kiocb * req, int mask);

//@ target io_poll_execute
//@ bind {"id":"clang:47ba01864e435849c524c02f72b371e5a257f3cb2a97ffdcf6c25a90f8475a46","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/poll.c","line":246,"column":20,"offset":6798},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_execute(struct io_kiocb * req, int res);

//@ target io_poll_check_events
//@ bind {"id":"clang:b4ed53463cd4108585863af768f6fd46b8ce61ee7511ae767ed2eaf691d77330","canonical_signature":"int (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/poll.c","line":262,"column":12,"offset":7389},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures emits_value(result, -125)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies req->cqe, req->poll_refs
int io_poll_check_events(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_poll_task_func
//@ bind {"id":"clang:2e75e376e945ef4e53a302dd1968cbd44a3ab4f8b8ddacc1220bdb0bb20d8790","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/poll.c","line":352,"column":6,"offset":9892},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_poll_task_func(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_poll_cancel_req
//@ bind {"id":"clang:6e07105bf95c80b3d810e512f362234942303f325619dd8340eed1ac45068a64","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":394,"column":13,"offset":10927},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_cancel_req(struct io_kiocb * req);

//@ target io_pollfree_wake
//@ bind {"id":"clang:6b7a0c6e475e98ac282eab103942f9d4e925c178d4372bd2c77991ee9329048c","canonical_signature":"int (struct io_kiocb *, struct io_poll *)","owner":{"file":"io_uring/poll.c","line":403,"column":19,"offset":11153},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && poll != nullptr
//@ ensures release_store(head) && no_access_after(smp_store_release, poll)
//@ throws false
//@ modifies poll->head, poll->wait
int io_pollfree_wake(struct io_kiocb * req, struct io_poll * poll);

//@ target io_poll_wake
//@ bind {"id":"clang:211cc608fda7902b7c71fef3d03d665ce3347eb2b5ab682b31e83cf07f13d6f6","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/poll.c","line":428,"column":12,"offset":11947},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires wait != nullptr && key != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *wait, *key
int io_poll_wake(struct wait_queue_entry * wait, unsigned int mode, int sync, void * key);

//@ target io_poll_double_prepare
//@ bind {"id":"clang:df127c42d7473e8ba025220fdeb9ba2f9751bdf81fad2fada892efbaa74247dd","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":466,"column":13,"offset":13086},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures acquire_load(head)
//@ throws false
//@ modifies req->flags
bool io_poll_double_prepare(struct io_kiocb * req);

//@ target __io_queue_proc
//@ bind {"id":"clang:5d5816266bc606062dda32366f282f008c4cfe49b46099fee0b3a82d48632674","canonical_signature":"void (struct io_poll *, struct io_poll_table *, struct wait_queue_head *, struct io_poll **)","owner":{"file":"io_uring/poll.c","line":491,"column":13,"offset":13858},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires poll != nullptr && pt != nullptr
//@ ensures old(poll) != nullptr
//@ throws false
//@ modifies *poll, *pt
void __io_queue_proc(struct io_poll * poll, struct io_poll_table * pt, struct wait_queue_head * head, struct io_poll ** poll_ptr);

//@ target io_poll_queue_proc
//@ bind {"id":"clang:a4493992b2513c25de81315c3a8c70b1c7e2a912faa8d7558d9078005c1a1b39","canonical_signature":"void (struct file *, struct wait_queue_head *, struct poll_table_struct *)","owner":{"file":"io_uring/poll.c","line":556,"column":13,"offset":15566},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && head != nullptr
//@ ensures old(file) != nullptr
//@ throws false
//@ modifies *file, *head
void io_poll_queue_proc(struct file * file, struct wait_queue_head * head, struct poll_table_struct * p);

//@ target io_poll_can_finish_inline
//@ bind {"id":"clang:620272bf387db69b0ad5f908714d5c3b56c2d223b70f3e598aae30c7993a0a96","canonical_signature":"_Bool (struct io_kiocb *, struct io_poll_table *)","owner":{"file":"io_uring/poll.c","line":566,"column":13,"offset":15907},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && pt != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req, *pt
bool io_poll_can_finish_inline(struct io_kiocb * req, struct io_poll_table * pt);

//@ target io_poll_add_hash
//@ bind {"id":"clang:852ff47bd40b49d05780135a19901a015976a165698521243898c2da72331ca3","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":572,"column":13,"offset":16058},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_poll_add_hash(struct io_kiocb * req);

//@ target __io_arm_poll_handler
//@ bind {"id":"clang:b09e181b2066d78b3d3cd50d4b79541cb744f801c0b27d518ed06dcbc09f91b3","canonical_signature":"int (struct io_kiocb *, struct io_poll *, struct io_poll_table *, unsigned int, unsigned int)","owner":{"file":"io_uring/poll.c","line":586,"column":12,"offset":16504},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && poll != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *poll
int __io_arm_poll_handler(struct io_kiocb * req, struct io_poll * poll, struct io_poll_table * ipt, __poll_t mask, unsigned int issue_flags);

//@ target io_async_queue_proc
//@ bind {"id":"clang:52e7458157d275721881d7cde34e542f4b173446b5a97389db27e7ea33c04968","canonical_signature":"void (struct file *, struct wait_queue_head *, struct poll_table_struct *)","owner":{"file":"io_uring/poll.c","line":667,"column":13,"offset":18761},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && head != nullptr
//@ ensures old(file) != nullptr
//@ throws false
//@ modifies *file, *head
void io_async_queue_proc(struct file * file, struct wait_queue_head * head, struct poll_table_struct * p);

//@ target io_req_alloc_apoll
//@ bind {"id":"clang:2a13388b35edda12ef9389d43a6a6187d0acd2706e9b38fd91624e76071861b0","canonical_signature":"struct async_poll *(struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/poll.c","line":684,"column":27,"offset":19410},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct async_poll * io_req_alloc_apoll(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_arm_poll_handler
//@ bind {"id":"clang:a2cfceb50a672613073dcf4d8eb08c90c68ef8b076f18a0587b116241837e7af","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/poll.c","line":714,"column":5,"offset":20186},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_arm_poll_handler(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_poll_remove_all_table
//@ bind {"id":"clang:f9d3ca784c81f079843fee98da528dae588c33b6cc321908d079b92152fc1b90","canonical_signature":"_Bool (struct task_struct *, struct io_hash_table *, _Bool)","owner":{"file":"io_uring/poll.c","line":763,"column":20,"offset":21571},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tsk != nullptr && table != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *tsk, *table
bool io_poll_remove_all_table(struct task_struct * tsk, struct io_hash_table * table, bool cancel_all);

//@ target io_poll_remove_all
//@ bind {"id":"clang:b05ff4ad02456addbee66864d51df83cc5d5c6015caf3a76d7cdab1f9b88d99f","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/poll.c","line":792,"column":13,"offset":22256},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && tsk != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *tsk
bool io_poll_remove_all(struct io_ring_ctx * ctx, struct task_struct * tsk, bool cancel_all);

//@ target io_poll_find
//@ bind {"id":"clang:f1e163794da477ee3067b72bd260af59c8cceb754c13d6c4896dcd94e8ef40c6","canonical_signature":"struct io_kiocb *(struct io_ring_ctx *, _Bool, struct io_cancel_data *, struct io_hash_table *, struct io_hash_bucket **)","owner":{"file":"io_uring/poll.c","line":803,"column":25,"offset":22585},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && cd != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx, *cd
struct io_kiocb * io_poll_find(struct io_ring_ctx * ctx, bool poll_only, struct io_cancel_data * cd, struct io_hash_table * table, struct io_hash_bucket ** out_bucket);

//@ target io_poll_file_find
//@ bind {"id":"clang:ebd51d9bd9fcfab53430ce6f258a7f8b06fb52bbe79f0fca6256780e0c44616d","canonical_signature":"struct io_kiocb *(struct io_ring_ctx *, struct io_cancel_data *, struct io_hash_table *, struct io_hash_bucket **)","owner":{"file":"io_uring/poll.c","line":832,"column":25,"offset":23340},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && cd != nullptr
//@ ensures result == nullptr || result != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *cd
struct io_kiocb * io_poll_file_find(struct io_ring_ctx * ctx, struct io_cancel_data * cd, struct io_hash_table * table, struct io_hash_bucket ** out_bucket);

//@ target io_poll_disarm
//@ bind {"id":"clang:15f3fce3a6d65488b442590c72e64f2ed100ba2a0472f7d51f9dc3b35b0685cd","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/poll.c","line":858,"column":12,"offset":23901},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_poll_disarm(struct io_kiocb * req);

//@ target __io_poll_cancel
//@ bind {"id":"clang:541008318ac5773ee1aa5ab4a48f57f0e334be9fa363a86f2244551063aea286","canonical_signature":"int (struct io_ring_ctx *, struct io_cancel_data *, struct io_hash_table *)","owner":{"file":"io_uring/poll.c","line":869,"column":12,"offset":24106},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && cd != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *cd
int __io_poll_cancel(struct io_ring_ctx * ctx, struct io_cancel_data * cd, struct io_hash_table * table);

//@ target io_poll_cancel
//@ bind {"id":"clang:f8cb60ebca27c5b58db1781909f58ac5c93c002941d871f0cc12316aa6aadac0","canonical_signature":"int (struct io_ring_ctx *, struct io_cancel_data *, unsigned int)","owner":{"file":"io_uring/poll.c","line":888,"column":5,"offset":24594},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && cd != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *cd
int io_poll_cancel(struct io_ring_ctx * ctx, struct io_cancel_data * cd, unsigned int issue_flags);

//@ target io_poll_parse_events
//@ bind {"id":"clang:ae874f997c31d7c2c23269ca79193304353c6b4a76e32163626bbe08a5c0d1e9","canonical_signature":"unsigned int (const struct io_uring_sqe *, unsigned int)","owner":{"file":"io_uring/poll.c","line":903,"column":17,"offset":24966},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *sqe
__poll_t io_poll_parse_events(const struct io_uring_sqe * sqe, unsigned int flags);

//@ target io_poll_remove_prep
//@ bind {"id":"clang:9c786f65bf8f02421b00956c201b75f05aaac2a4242707bfa0c77cf2cb364a60","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/poll.c","line":920,"column":5,"offset":25375},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_poll_remove_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_poll_add_prep
//@ bind {"id":"clang:fe3b06a213066e08e769ca66b5d3e7df45b93e3f52bde84127f06417cc1c68a2","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/poll.c","line":950,"column":5,"offset":26262},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *sqe
int io_poll_add_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_poll_add
//@ bind {"id":"clang:4d0f5477c4c34fd66e49098db22d0b4b1cbfbeb5a80250ab276b0ac819bd403c","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/poll.c","line":967,"column":5,"offset":26717},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_poll_add(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_poll_remove
//@ bind {"id":"clang:a9ef3028468e2f1fb4518ec77a7648b3d6535ef139ba5e4d38460ccde8fe708a","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/poll.c","line":990,"column":5,"offset":27362},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_poll_remove(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_apoll_cache_free
//@ bind {"id":"clang:926d9458ef63aa421b621e913653d1cd7443311d6f331911831e3ddbcbd71d23","canonical_signature":"void (struct io_cache_entry *)","owner":{"file":"io_uring/poll.c","line":1059,"column":6,"offset":29204},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires entry != nullptr
//@ ensures old(entry) != nullptr
//@ throws false
//@ modifies *entry
void io_apoll_cache_free(struct io_cache_entry * entry);

}
