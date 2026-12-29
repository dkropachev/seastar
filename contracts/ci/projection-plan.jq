# All paths are inside the proof container.
{
  workspace: ($backend + "/example"),
  bazel_root: ($backend + "/scratch"),
  requests: [
    (["opcode-projection","websocket"], ["http-projections","httpd"], ["counter-projection","httpd"],
     ["util-projection","httpd"],
     ["dispatchable-projection","httpd"], ["batch-flush-projection","httpd"], ["per-core-projection","httpd"],
     ["json-projection","httpd"], ["queue-projection","rpc"], ["dispose-projection","rpc"],
     ["features-projection","rpc"]) as [$spec,$test] |
    ("c++23-dev", "c++23-release", "c++26-dev", "c++26-release") as $profile |
    {
      profile: $profile,
      spec: ("contracts/" + $spec + ".json"),
      database: ($build + "/" + $profile + "/compile_commands.json"),
      image: ($build + "/" + $profile + "/tests/unit/" + $test + "_test")
    }
  ]
}
