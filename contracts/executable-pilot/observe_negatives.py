"""Reject altered trace goals in an isolated scratch project."""

from check_observe import ANTT, OUT, PROOF, check_inputs, project, require
from cpp_contracts.verification.check import invoke


CASES = [
    ("branch", "open_gate", "(117 # 8), (8 # 8)", "(116 # 8), (8 # 8)"),
    ("result-address", "open_gate", "(136 # 8), (48 # 8)", "(136 # 8), (49 # 8)"),
    ("return", "open_gate", "ofNat 64 0x500000", "ofNat 64 0x500001"),
    ("overflow", "wrap", "18446744073709551615 1 0", "18446744073709551615 1 18446744073709551616"),
    ("closed-count", "closed_gate", "h r 1 n 0 n", "h r 1 n 0 0"),
    ("prefix-count", "prefix", "→ History c h r n n", "→ History c h r n (suc n)"),
    ("step-count", "rollover", "→ History c h r W 0", "→ History c h r maximum 0"),
    ("rollover-word", "rollover", "→ History c h r W 0", "→ History c h r W 1"),
    ("invariant", "admits_maximum", "→ P maximum", "→ P W"),
]


def main():
    require(not any(OUT.iterdir()), "expected a separate empty output mount")
    check_inputs()
    project()
    reject(PROOF.read_text(), CASES)


def reject(original, cases):
    cache = OUT / "cache"
    cache.mkdir()
    goal = OUT / "src/Lib.antt"

    goal.write_text(original)

    def check(name):
        log = OUT / (name + ".log")
        run = invoke([ANTT, "check", "src"], OUT, log, timeout=120,
                     environment={"ANTT_CACHE_DIR": str(cache)})
        return run["exit_code"], log.read_text()

    require(check("baseline")[0] == 0, "unmodified proof did not elaborate")
    for name, root, old, new in cases:
        require(original.count(old) == 1, f"stale mutation {name}")
        goal.write_text(original.replace(old, new))
        code, text = check(name)
        # Indexed constructor errors name the rejected root at the end.
        mismatch = any(f"TypeMismatch: in `{root}`:" in line or
                       ("TypeMismatch: " in line and line.endswith(f"(in `{root}`)"))
                       for line in text.splitlines())
        require(code == 1 and mismatch, f"unexpected outcome for {name}")
        print(f"Rejected {name} in {root}")


if __name__ == "__main__":
    main()
