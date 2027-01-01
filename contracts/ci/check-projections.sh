#!/usr/bin/env bash
# Run inside the pinned build image with the checkout mounted read-only.
set -euo pipefail
source_dir=$(realpath "$1")
work=$(realpath "$2")
output=$(realpath "$3")
jobs=${JOBS:-4}
cd "$work"
mkdir -p "$output/free" "$output/interfaces" "$output/receivers" "$output/unsigned" "$output/invariants" "$output/references" "$output/net" "$output/arguments" "$output/http" "$output/counter" "$output/boolean" "$output/rpc" "$output/util" "$output/inline" "$output/branches" "$output/choices" "$output/guards" "$output/pointers"

# Use the release in cooking_recipe.cmake. The system version in the
# current toolchain image is outside the project's accepted range.
echo '5f02cc809aac3f6cc5edc1fac6c4423fd5616d7406ce47b904c24adf0ff2cd0f  c-ares.tar.gz' | sha256sum -c -
tar --no-same-owner -xzf c-ares.tar.gz
(
    cd c-ares-1.32.3 || exit 1
    ./configure --prefix="$work/cares" --disable-shared --enable-static || exit 1
    make -j"$jobs" || exit 1
    make install
) > cares.log 2>&1 || { tail -n 40 cares.log; exit 1; }

for std in 23 26; do
    for mode in Debug Dev Release; do
        profile="c++$std-${mode,,}"
        build="$work/$profile"
        cmake -S "$source_dir" -B "$build" -G Ninja \
            -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_CXX_STANDARD="$std" \
            -DCMAKE_BUILD_TYPE="$mode" -DCMAKE_EXPORT_COMPILE_COMMANDS=ON \
            -DSeastar_CXX_FLAGS=-march=x86-64-v3 -DSeastar_DPDK=OFF \
            -Dc-ares_INCLUDE_DIR="$work/cares/include" \
            -Dc-ares_LIBRARY="$work/cares/lib/libcares.a"
        ninja -C "$build" -j"$jobs" apps/memcached/ascii.hh gen/src/proto/metrics2.pb.h \
            gen/include/seastar/http/{request_parser,response_parser,chunk_parsers}.hh
        targets=(test_unit_abort_source)
        if [[ $mode != Debug ]]; then
            targets+=(test_unit_websocket test_unit_futures test_unit_httpd test_unit_rpc)
        fi
        cmake --build "$build" --parallel "$jobs" --target "${targets[@]}"
        ctest --test-dir "$build" --no-tests=error --output-on-failure -R '^Seastar[.]unit[.]abort_source$'
        for rule in "$source_dir"/contracts/arguments/*.json; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/abort_source_test" --spec "$rule" \
                > "$output/arguments/$profile-$(basename "$rule")"
        done
        rules=(sampling)
        if [[ $mode == Debug ]]; then
            rules+=(scheduling)
        fi
        for rule in "${rules[@]}"; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/abort_source_test" --spec "$source_dir/contracts/free/$rule.json" \
                > "$output/free/$profile-$rule.json"
        done
        if [[ $mode == Debug ]]; then
            for rule in "$source_dir"/contracts/unsigned/*.json; do
                contracts --root "$source_dir" --container never projection \
                    --profile "$profile" --database "$build/compile_commands.json" \
                    --image "$build/tests/unit/abort_source_test" --spec "$rule" \
                    > "$output/unsigned/$profile-$(basename "$rule")"
            done
            for rule in invariants/{plug,unplug,visit_group_end,complete_cancelled_request} \
                    {dispatchable,batch-flush,tls-flush,ipv6}-projection \
                    pointers/{registration_task,deregistration_task,reactor_backend} \
                    pointers/{abort_requested_exception,broken_condition_variable,broken_semaphore} \
                    pointers/{condition_variable_timed_out,nested_exception,semaphore_aborted} \
                    pointers/{semaphore_timed_out,sleep_aborted,timed_out_error}; do
                contracts --root "$source_dir" --container never projection \
                    --profile "$profile" --database "$build/compile_commands.json" \
                    --image "$build/tests/unit/abort_source_test" --spec "$source_dir/contracts/$rule.json" \
                    > "$output/receivers/$profile-${rule##*/}.json"
            done
            continue
        fi
        for test in websocket httpd; do
            ctest --test-dir "$build" --no-tests=error --output-on-failure -R "^Seastar[.]unit[.]${test}$"
        done
        "$build/tests/unit/rpc_test" -- -c 2
        "$build/tests/unit/futures_test" --run_test="*with_timeout*" -- -c 2
        contracts --root "$source_dir" --container never projection \
            --profile "$profile" --database "$build/compile_commands.json" \
            --image "$build/tests/unit/websocket_test" \
            --spec "$source_dir/contracts/opcode-projection.json" \
            > "$output/$profile.json"
        contracts --root "$source_dir" --container never projection \
            --profile "$profile" --database "$build/compile_commands.json" \
            --image "$build/tests/unit/httpd_test" \
            --spec "$source_dir/contracts/http-projections.json" \
            > "$output/http/$profile.json"
        contracts --root "$source_dir" --container never projection \
            --profile "$profile" --database "$build/compile_commands.json" \
            --image "$build/tests/unit/abort_source_test" \
            --spec "$source_dir/contracts/interface-projections.json" \
            > "$output/interfaces/$profile.json"
        for field in name addresses; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/abort_source_test" \
                --spec "$source_dir/contracts/interface-$field.json" \
                > "$output/interfaces/$profile-$field.json"
        done
        for implementation in counter util; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/httpd_test" \
                --spec "$source_dir/contracts/$implementation-projection.json" \
                > "$output/$implementation/$profile.json"
        done
        for implementation in dispatchable batch-flush per-core json; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/httpd_test" \
                --spec "$source_dir/contracts/$implementation-projection.json" \
                > "$output/boolean/$profile-$implementation.json"
        done
        for rule in "$source_dir"/contracts/references/*.json; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/httpd_test" --spec "$rule" \
                > "$output/references/$profile-$(basename "$rule")"
        done
        for implementation in address-projections tls-flush-projection ipv6-projection; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/abort_source_test" \
                --spec "$source_dir/contracts/$implementation.json" \
                > "$output/net/$profile-$implementation.json"
        done
        for rule in "$source_dir"/contracts/invariants/*.json; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/abort_source_test" --spec "$rule" \
                > "$output/invariants/$profile-$(basename "$rule")"
        done
        for rule in "$source_dir"/contracts/pointers/*.json; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/rpc_test" --spec "$rule" \
                > "$output/pointers/$profile-$(basename "$rule")"
        done
        for implementation in queue dispose features; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/rpc_test" \
                --spec "$source_dir/contracts/$implementation-projection.json" \
                > "$output/rpc/$profile-$implementation.json"
        done
        # The inline result covers two instructions at one source call.
        # It stays outside the whole-symbol production plan.
        contracts --root "$source_dir" --container never projection \
            --profile "$profile" --database "$build/compile_commands.json" \
            --image "$build/tests/unit/rpc_test" \
            --spec "$source_dir/contracts/stream-inline.json" \
            > "$output/inline/$profile.json"
        jq -e --arg profile "$profile" \
            --slurpfile rule "$source_dir/contracts/stream-inline.json" \
            --slurpfile rpc "$output/rpc/$profile-features.json" \
            --arg source "$(sha256sum "$source_dir/include/seastar/rpc/rpc.hh" | cut -d' ' -f1)" \
            --arg sidecar "$(sha256sum "$source_dir/include/seastar/rpc/rpc.hh.contracts.hpp" | cut -d' ' -f1)" \
            -f "$source_dir/contracts/ci/check-inline.jq" "$output/inline/$profile.json"
        for side in client server; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/rpc_test" \
                --spec "$source_dir/contracts/stream-$side-branch.json" \
                > "$output/branches/$profile-$side.json"
        done
        jq -se --slurpfile read "$output/inline/$profile.json" \
            --slurpfile client "$source_dir/contracts/stream-client-branch.json" \
            --slurpfile server "$source_dir/contracts/stream-server-branch.json" \
            -f "$source_dir/contracts/ci/check-stream-branches.jq" \
            "$output/branches/$profile-client.json" "$output/branches/$profile-server.json"
        contracts --root "$source_dir" --container never projection \
            --profile "$profile" --database "$build/compile_commands.json" \
            --image "$build/tests/unit/rpc_test" \
            --spec "$source_dir/contracts/stream-choice.json" \
            > "$output/choices/$profile.json"
        jq -e --slurpfile rule "$source_dir/contracts/stream-choice.json" \
            --slurpfile server "$output/branches/$profile-server.json" \
            -f "$source_dir/contracts/ci/check-stream-choice.jq" "$output/choices/$profile.json"
        for side in client server; do
            contracts --root "$source_dir" --container never projection \
                --profile "$profile" --database "$build/compile_commands.json" \
                --image "$build/tests/unit/rpc_test" \
                --spec "$source_dir/contracts/stream-$side-guard.json" \
                > "$output/guards/$profile-$side.json"
            jq -e --arg side "$side" --slurpfile rule "$source_dir/contracts/stream-$side-guard.json" \
                --slurpfile branch "$output/branches/$profile-$side.json" \
                -f "$source_dir/contracts/ci/check-stream-guard.jq" "$output/guards/$profile-$side.json"
        done
    done
done
