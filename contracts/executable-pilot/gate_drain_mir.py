"""Rattle projections of a fresh close and of open and pending release paths."""

from pathlib import Path

from cpp_contracts.lifetime.algebra import serialize
from gate_methods import (PENDING_VIEW, PENDING_PROOF, RETURNED_VIEW, RETURNED_STATE, METHODS, direct_programs,
                          gate_install, gate_transfer, read_caller, require, sha)

HERE = Path(__file__).resolve().parent
PROGRAM = HERE / "GateDrain.rt"
FRAME = HERE / "GateDrainMir.antt"
ROOTS = ("source_contract", "open_frame", "waiting_frame", "live_frame", "returned_frame", "live_returned", "occupied")
MUTATIONS = {
    "miss-empty": ("verified", "if n == 0u64 { 3u64 }", "if n == 0u64 { 1u64 }"),
    "miss-final": ("leave_waiting", "if next == 0u64 { 3u64 }", "if next == 0u64 { 1u64 }"),
    "miss-original": ("leave_returned", "if next != 0u64 { 1u64 } else { 3u64 }", "1u64"),
    "miss-release": ("leave_open", "{ n.wrapping_sub(1u64) }", "{ 0u64 }"),
}


def capture(unit, group, getters, contracts):
    _, transfer, installation = read_caller(unit, group)
    installation["implementation"] = gate_install.implementation()
    direct = direct_programs(group, getters, gate_transfer.programs(transfer, installation))
    selected = {}
    for name, method in direct.items():
        identity = group["methods"][METHODS[name]]["id"]
        spec, = [c for c in contracts["contracts"] if c["target_id"] == identity]
        require(spec["status"] == "ready" and identity == method["id"], "different configured drain method")
        selected[name] = dict(method=method, contract=spec["contract_fingerprint"],
                              location=spec["annotation_source"], predicates=spec["predicates"])
    return dict(selected=selected, installation=installation, transfer=transfer,
                driver=sha(__file__), frame=sha(FRAME), translation=sha(PROGRAM))


def specification(selected):
    close = selected["close"]["method"]["program"]
    leave = selected["leave"]["method"]["program"]
    # The case lemmas use the actual subprograms, which must agree with
    # reduction of the complete generated methods in both proof kernels.
    def split(term):
        op, first, rest = term
        require(op == "sequence", "unexpected drain sequence")
        return first, rest

    _, closing = split(close)
    install, closing = split(closing)
    branch, attach = split(closing)
    _, leaving = split(leave)
    last, finish = split(leaving)
    require(branch[0] == last[0] == "branch" and branch[2] == last[2],
            "different promise operations at the two signal sites")
    stages = dict(direct_close=close, direct_leave=leave, init_ops=install,
                  signal_ops=branch[2], attach_ops=attach, finish_ops=finish)
    terms = "\n".join(f"abbrev pub {name} : Code\n{name} = {serialize(term)}" for name, term in stages.items())
    return """pub mod Lifetime
from Prim.Native.Nat use ℕ
from cpp_contracts_checked.Lifetime use Code, finish, cell, literal, run, put, control, sequence, branch, add, write, negate, skip, assertion, equal, nonzero, require, select, subtract

""" + terms + """

abbrev pub initial : (ℕ → ℕ) → ℕ → (ℕ → ℕ)
initial f n = put (put (put f 0 0) 16 n) 56 0

abbrev pub vacant : (ℕ → ℕ) → ℕ → (ℕ → ℕ)
vacant f n = put (initial f n) 89 0

""" + PENDING_VIEW.read_text() + "\n" + RETURNED_VIEW.read_text() + """
abbrev pub close_at : ℕ → ℕ → ℕ → ℕ
close_at n framed i = run direct_close (λ _. 0) (vacant (λ _. framed) n) i

abbrev pub leave_open_at : ℕ → ℕ → ℕ → ℕ
leave_open_at n framed i = run direct_leave (λ _. 0) (initial (λ _. framed) n) i

abbrev pub leave_waiting_at : ℕ → ℕ → ℕ → ℕ
leave_waiting_at n framed i = run direct_leave (λ _. 0) (pending_view (λ _. framed) n) i

abbrev pub leave_returned_at : ℕ → ℕ → ℕ → ℕ
leave_returned_at n framed i = run direct_leave (λ _. 0) (returned_view (λ _. framed) n 1) i
"""


def obligations():
    # Use the same suspended-store predicate and proof as the release induction.
    return FRAME.read_text() + "\n" + PENDING_PROOF.read_text() + "\n" + RETURNED_STATE.read_text() + """
pub live_frame : (f m : ℕ → ℕ) (n i : ℕ) → Suspended f m n →
    execute direct_leave m i ≡ leave_waiting_at n (m i) i
live_frame f m n i p = ap (λ g. execute direct_leave g i) (view_equal f m n p) ∙ waiting_frame m n i

pub live_returned : (f m : ℕ → ℕ) (n i : ℕ) → Attached f m n 1 →
    execute direct_leave (control m 0) i ≡ leave_returned_at n (m i) i
live_returned f m n i p =
    ap (λ g. execute direct_leave g i) (returned_equal f m n 1 p) ∙ returned_frame m n i
"""
