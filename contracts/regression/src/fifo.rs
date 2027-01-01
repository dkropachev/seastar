// SPDX-License-Identifier: Apache-2.0
use crate::{ast::*, proof::*};
use serde_json::json;

// A live front pins the first pooled chunk. Cancellation removes the
// only live entry in a later chunk. Check active storage before after_abort
// can re-enter the FIFO. Spare capacity is outside this local property.
pub fn check(input: &Input, before: bool) -> Node {
    let file = "include/seastar/core/abortable_fifo.hh";
    let extract =
        |method: &str, sig: &str| input.extract(file, &format!("abortable_fifo::{method}"), sig);
    let (expire,s,mut binding)=extract("expire","void (entry_base &, const std::optional<std::exception_ptr> &) noexcept|void (entry &, const std::optional<std::exception_ptr> &) noexcept");
    let mut c = Cut::default();
    let active = c.input("active_chunks", 2, u32::MAX as i128, 2);
    let live = c.input("live_in_cancelled_chunk", 1, 1, 1);
    let mut remaining = active.clone();
    let [_, reset, decrement, steps @ .., _] = children(&expire) else {
        panic!()
    };
    assert_eq!(decrement["opcode"], "--");
    assert_eq!(spelling(&s, decrement), "--_size");
    assert!(matches!(
        spelling(&s, reset),
        "e.payload.reset()" | "e.payload = std::nullopt"
    ));
    c.mark(&s, reset);
    match steps {
        [call] if call["kind"] == "CallExpr" && spelling(&s, call) == "drop_expired_front()" => {
            let (drop, _, source) = extract("drop_expired_front", "void () noexcept");
            binding["callees"] = json!([source]);
            let [pop, front] = children(&drop) else {
                panic!()
            };
            assert_eq!(pop["kind"], "WhileStmt");
            assert_eq!(front["kind"], "IfStmt");
            for (stmt, expected) in [
                (pop, "!_list.empty() && !_list.front().payload"),
                (front, "_front && !_front->payload"),
            ] {
                let test = &children(stmt)[0];
                assert_eq!(test["opcode"], "&&");
                assert_eq!(spelling(&s, test), expected);
                c.mark(&s, test);
            }
            // Neither guard holds when both front entries are live.
        }
        [branch, trim] if branch["kind"] == "IfStmt" && spelling(&s, trim) == "trim_storage()" => {
            let [test, _, pooled] = children(branch) else {
                panic!()
            };
            assert_eq!(spelling(&s, test), "_front.get() == &e");
            let call = child(pooled, "CallExpr");
            assert_eq!(spelling(&s, call), "retire(static_cast<entry&>(e))");
            c.mark(&s, call);
            let (retire, _, r) = extract("retire", "void (entry &) noexcept");
            let release_call = one(children(&retire));
            assert_eq!(spelling(&s, release_call), "_storage->release(e)");
            c.mark(&s, release_call);
            let (release, _, d) = extract("storage::release", "void (entry &) noexcept");
            binding["callees"] = json!([r, d]);
            let [owner, _, _, guard, erase, clear, spare, trim] = children(&release) else {
                panic!()
            };
            assert_eq!(spelling(&s, child(owner, "VarDecl")), "auto& c = *e.owner");
            let cond = &children(guard)[0];
            assert_eq!(guard["kind"], "IfStmt");
            assert_eq!(spelling(&s, cond), "--c.live");
            c.mark(&s, cond);
            c.checks.push(E::cmp(Eq, E::sub_math(live, lit(1)), lit(0)));
            assert_eq!(spelling(&s, clear), "c.clear()");
            assert_eq!(spelling(&s, spare), "spare.push_back(c)");
            assert_eq!(spelling(&s, trim), "trim_spares()");
            assert_eq!(spelling(&s, erase), "active.erase(active.iterator_to(c))");
            c.mark(&s, erase);
            remaining = E::sub_math(remaining, lit(1));
        }
        _ => panic!("unsupported cancellation path"),
    }
    c.terms.insert("active_after".into(), remaining.clone());
    c.checks.push(E::cmp(Lt, remaining, active));
    c.verify(
        "4072",
        "Cancellation behind a live front unlinks the newly empty chunk",
        binding,
        before,
    )
}
