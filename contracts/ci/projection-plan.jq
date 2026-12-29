# All paths are inside the proof container.
{
  workspace: ($backend + "/example"),
  bazel_root: ($backend + "/scratch"),
  requests: [
    ("c++23-dev", "c++23-release", "c++26-dev", "c++26-release") as $profile |
    {
      profile: $profile,
      spec: "contracts/opcode-projection.json",
      database: ($build + "/" + $profile + "/compile_commands.json"),
      image: ($build + "/" + $profile + "/tests/unit/websocket_test")
    }
  ]
}
