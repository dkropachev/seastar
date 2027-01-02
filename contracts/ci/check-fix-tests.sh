#!/usr/bin/env bash
# Run after the projection builds in the pinned, network-isolated image.
set -euo pipefail
root=$(realpath "$1")
build=$(realpath "$2")
profile=$3
jobs=${JOBS:-2}
ulimit -c 0

# Allocation failure injection needs the default allocator. The large
# alignment test below needs Seastar's allocator, which is enabled in Dev.
if [[ $profile == c++23-debug ]]; then
    cmake --build "$build/$profile" --parallel "$jobs" --target test_unit_slab
    "$build/$profile/tests/unit/slab_test" --run_test=test_new_page_allocation_failure
    exit 0
fi
test "$profile" = c++23-dev
dev="$build/$profile"
cmake --build "$dev" --parallel "$jobs" --target \
    test_unit_{abort_source,abortable_fifo,alloc,coroutines,deleter,file_io,futures,ip} \
    test_unit_{packet,sharded,slab,socket,sstring,tcp,websocket} \
    app_memcached app_memcached_test_reference_capacity

run_unit() {
    echo "Testing $1 / $2"
    timeout --kill-after=5s 120s "$dev/tests/unit/${1}_test" --run_test="$2" -- -c 2 -m 1G
}
run_unit websocket test_websocket_defined_opcodes
run_unit abortable_fifo test_expired_storage_is_bounded_behind_live_entries
"$dev/tests/unit/slab_test" --run_test=test_free_object_does_not_allocate
run_unit tcp test_oversized_data_offset_is_dropped
run_unit deleter test_deleter_append_to_shared_failed_allocation_keeps_refs
run_unit sharded overloaded_stop_is_called
run_unit ip test_icmp_fragmented_echo_reply
run_unit coroutines test_try_future_preemption
run_unit packet test_trim_back_preserves_internal_headroom
run_unit file_io test_dma_iovec_clips_at_logical_eof
run_unit socket native_socket_input_close_preserves_output
run_unit sstring test_resize_and_overwrite_preserves_prefix
run_unit socket posix_ap_accept_after_abort_fails
run_unit alloc test_large_aligned_new_with_misaligned_free_span
run_unit abort_source test_abort_reentry_and_self_destruction
run_unit futures test_with_timeout_already_ready_at_deadline
run_unit futures test_with_timeout_late_failure_after_local_timeout
"$dev/apps/memcached/tests/app_memcached_test_reference_capacity" -- -c 2 -m 1G
timeout --kill-after=5s 180s python3 "$root/apps/memcached/tests/test.py" \
    --memcached "$dev/apps/memcached/memcached" --fast
