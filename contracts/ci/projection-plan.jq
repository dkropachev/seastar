# All paths are inside the proof container.
{
  workspace: ($backend + "/example"),
  bazel_root: ($backend + "/scratch"),
  requests: [
    (["opcode-projection","websocket"], ["http-projections","httpd"], ["counter-projection","httpd"],
     ["util-projection","httpd"],
     ["dispatchable-projection","httpd"], ["batch-flush-projection","httpd"], ["per-core-projection","httpd"],
     ["json-projection","httpd"], ["queue-projection","rpc"], ["dispose-projection","rpc"],
     ["features-projection","rpc"],
     ["references/const-query","httpd"], ["references/query","httpd"],
     ["address-projections","abort_source"], ["tls-flush-projection","abort_source"],
     (["arp_hdr", "ethernet", "ethernet_address", "ipv4_address"][]
       | ["unsigned/" + ., "abort_source"]),
     (["plug", "unplug", "complete_cancelled_request", "visit_group_end"][]
       | ["invariants/" + ., "abort_source"]),
     (["empty_destroy", "empty_move", "task_histogram_add_task", "trivial_direct_destroy"][]
       | ["arguments/" + ., "abort_source"]),
     ([
      "abort_requested_exception", "broken_condition_variable", "broken_semaphore",
      "condition_variable_timed_out", "deregistration_task", "nested_exception",
      "reactor_backend", "registration_task", "semaphore_aborted",
      "semaphore_timed_out", "sleep_aborted", "timed_out_error"
     ][] | ["pointers/" + ., "rpc"])) as [$spec,$test] |
    (if ($spec | startswith("unsigned/")) then "c++23-debug","c++26-debug"
     else "c++23-dev", "c++23-release", "c++26-dev", "c++26-release",
       (if ($spec | startswith("arguments/") or startswith("invariants/"))
          or (["dispatchable-projection","batch-flush-projection","tls-flush-projection",
               "pointers/registration_task","pointers/deregistration_task","pointers/reactor_backend"] | index($spec))
        then "c++23-debug","c++26-debug" else empty end)
     end) as $profile |
    {
      profile: $profile,
      spec: ("contracts/" + $spec + ".json"),
      database: ($build + "/" + $profile + "/compile_commands.json"),
      image: ($build + "/" + $profile + "/tests/unit/"
              + (if ($profile | endswith("-debug")) then "abort_source" else $test end) + "_test")
    }
  ]
}
