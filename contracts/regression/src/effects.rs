// SPDX-License-Identifier: Apache-2.0
use crate::{ast::*, proof::*};

// Each close operation transitions one independent half of the connection.
// Report a property of the dispatch, conditional on these interface effects.
pub fn close(c: &mut Cut, s: &str, body: &Node) {
    let [call, ret] = children(body) else {
        panic!()
    };
    assert_eq!(ret["kind"], "ReturnStmt");
    assert_eq!(call["kind"], "CallExpr");
    let method = one(children(call));
    assert_eq!(method["kind"], "CXXDependentScopeMemberExpr");
    assert_eq!(child(method, "MemberExpr")["name"], "_conn");
    c.mark(s, call);
    let mut read = c.input("read_open", 0, 1, 1);
    let mut write = c.input("write_open", 0, 1, 1);
    let before = write.clone();
    match method["member"].as_str().unwrap() {
        "close_read" => read = lit(0),
        "close_write" => write = lit(0),
        _ => panic!("unsupported connection operation"),
    }
    c.terms.insert("read_open_after".into(), read.clone());
    c.terms.insert("write_open_after".into(), write.clone());
    c.checks
        .extend([E::cmp(Eq, read, lit(0)), E::cmp(Eq, write, before)]);
}

// At await_suspend a successful, already available future must yield.
// Track queue submissions and immediate continuations on this path.
pub fn suspend(c: &mut Cut, s: &str, body: &Node) {
    let guard = child(body, "IfStmt");
    let [test, yes, _] = children(guard) else {
        panic!()
    };
    assert_eq!(spelling(s, test), "_future.available()");
    c.mark(s, test);
    let steps = match children(yes) {
        [n] if n["kind"] == "IfStmt" => {
            let [test, _, no] = children(n) else { panic!() };
            assert_eq!(spelling(s, test), "_future.failed()");
            c.mark(s, test);
            children(no)
        }
        steps => steps,
    };
    let queued = c.input("queued", 0, 1000, 0);
    let mut q = queued.clone();
    let mut inline = lit(0);
    for n in steps {
        assert_eq!(n["kind"], "CallExpr");
        let [callee, arg] = children(n) else { panic!() };
        c.mark(s, n);
        match callee["name"].as_str().unwrap() {
            "set_scheduling_group" => assert_eq!(spelling(s, arg), "hndl.promise().group()"),
            "schedule" if arg["kind"] == "CXXThisExpr" => q = E::add_math(q, lit(1)),
            "execute_involving_handle_destruction_in_await_suspend"
                if arg["kind"] == "CXXThisExpr" =>
            {
                inline = E::add_math(inline, lit(1))
            }
            _ => panic!("unknown scheduling effect"),
        }
    }
    c.terms.insert("queued_after".into(), q.clone());
    c.terms.insert("inline".into(), inline.clone());
    c.checks.extend([
        E::cmp(Eq, q, E::add_math(queued, lit(1))),
        E::cmp(Eq, inline, lit(0)),
    ]);
}

pub fn growth(c: &mut Cut, s: &str, body: &Node) {
    let guard = child(body, "IfStmt");
    let [test, yes] = children(guard) else {
        panic!()
    };
    assert_eq!(test["opcode"], ">");
    assert_eq!(spelling(s, test), "n > size()");
    let size = c.input("size", 1, u32::MAX as i128, 3);
    let n = c.input("n", 1, u32::MAX as i128, 8);
    c.premises.push(E::cmp(Gt, n, size.clone()));
    let mut initialized = None;
    let (assignment, steps) = children(yes).split_last().unwrap();
    for step in steps {
        c.mark(s, step);
        match step["kind"].as_str().unwrap() {
            "DeclStmt" => {
                let decl = child(step, "VarDecl");
                assert_eq!(decl["name"], "ret");
                assert_eq!(
                    spelling(s, decl),
                    "basic_sstring ret(initialized_later(), n)"
                );
                initialized = Some(lit(0));
            }
            "CallExpr" => {
                let [callee, first, last, dst] = children(step) else {
                    panic!()
                };
                assert_eq!(callee["name"], "copy");
                assert_eq!(
                    [callee, first, last, dst].map(|x| spelling(s, x)),
                    ["std::copy", "begin()", "end()", "ret.begin()"]
                );
                // std::copy writes exactly end() - begin() original characters.
                *initialized.as_mut().unwrap() = size.clone();
            }
            _ => panic!("unsupported growth operation"),
        }
    }
    assert_eq!(assignment["opcode"], "=");
    let [target, rhs] = children(assignment) else {
        panic!()
    };
    assert_eq!(spelling(s, target), "*this");
    c.mark(s, assignment);
    let prefix = match rhs["kind"].as_str().unwrap() {
        "CXXUnresolvedConstructExpr"
            if spelling(s, rhs) == "basic_sstring(initialized_later(), n)" =>
        {
            lit(0)
        }
        "CallExpr" if spelling(s, rhs) == "std::move(ret)" => initialized.unwrap(),
        _ => panic!("unknown string transfer"),
    };
    c.terms.insert("preserved_prefix".into(), prefix.clone());
    c.checks.push(E::cmp(Eq, prefix, size));
}

// A throwing allocation unwinds already constructed owning temporaries.
// C++17 sequences new-expression allocation before its initializer.
// Function arguments are instead constructed before entering a callee.
pub fn unwind(c: &mut Cut, s: &str, body: &Node) {
    let loop_body = child(child(body, "WhileStmt"), "CompoundStmt");
    let guard = one(children(loop_body).iter().filter(|n| {
        n["kind"] == "IfStmt" && spelling(s, &children(n)[0]) == "next_impl->refs != 1"
    }));
    let [assignment, ret] = children(child(guard, "CompoundStmt")) else {
        panic!()
    };
    assert_eq!(ret["kind"], "ReturnStmt");
    let assignment = peel(assignment);
    assert_eq!(assignment["opcode"], "=");
    assert_eq!(spelling(s, &children(assignment)[0]), "next_d->_impl");
    let mut rhs = &children(assignment)[1];
    loop {
        rhs = match rhs["kind"].as_str().unwrap() {
            "ImplicitCastExpr" => one(children(rhs)),
            "BinaryOperator"
                if rhs["opcode"] == "=" && spelling(s, &children(rhs)[0]) == "next_impl" =>
            {
                &children(rhs)[1]
            }
            _ => break,
        }
    }
    c.mark(s, assignment);
    let (args, allocation_first) = match rhs["kind"].as_str().unwrap() {
        "CXXNewExpr" if rhs["type"]["qualType"] == "object_deleter_impl<deleter> *" => {
            (children(child(rhs, "CXXConstructExpr")), true)
        }
        "CallExpr" if spelling(s, &children(rhs)[0]) == "make_object_deleter_impl" => {
            (&children(rhs)[1..], false)
        }
        _ => panic!("unsupported allocation"),
    };
    let [owner, tail] = args else { panic!() };
    assert_eq!(owner["kind"], "CXXFunctionalCastExpr");
    assert_eq!(spelling(s, owner), "deleter(next_impl)");
    assert_eq!(spelling(s, tail), "std::move(d)");
    let refs = c.input("refs", 2, u32::MAX as i128, 2);
    let live_at_throw = if allocation_first { 0 } else { 1 };
    let after = E::sub_math(refs.clone(), lit(live_at_throw));
    c.terms.insert("refs_after_unwind".into(), after.clone());
    c.checks.push(E::cmp(Eq, after, refs));
}

// Suppose reclaimer registration is enabled and a vector growth can throw.
// At the registration callback there must already be a guaranteed free
// slot. A successful push increases the lower bound on capacity. A pop
// reduces the size without shrinking that bound.
pub fn register(c: &mut Cut, s: &str, body: &Node) {
    let outer = one(children(body).iter().filter(|n| {
        n["kind"] == "IfStmt" && spelling(s, &children(n)[0]) == "!slab_class->empty()"
    }));
    let branch = child(&children(outer)[2], "IfStmt");
    assert_eq!(
        spelling(s, &children(branch)[0]),
        "can_allocate_page(*slab_class)"
    );
    let [_, ops @ ..] = children(&children(branch)[1]) else {
        panic!()
    };
    let initial = c.input("vector_size", 0, u32::MAX as i128, 4);
    let mut size = initial.clone();
    let mut capacity = initial.clone();
    for op in ops {
        let op = peel(op);
        if op["kind"] == "BinaryOperator" {
            let call = child(op, "CallExpr");
            assert_eq!(
                spelling(s, &children(call)[0]),
                "slab_class->create_from_new_page"
            );
            let callback = child(child(call, "LambdaExpr"), "CompoundStmt");
            let [link, publish] = children(callback) else {
                panic!()
            };
            assert_eq!(spelling(s, &children(link)[0]), "_reclaimer");
            let push = child(child(link, "CompoundStmt"), "CXXMemberCallExpr");
            assert_eq!(spelling(s, push), "_slab_page_desc_lru.push_front(desc)");
            c.mark(s, push);
            assert_eq!(peel(publish)["kind"], "CXXMemberCallExpr");
            assert_eq!(spelling(s, publish), "_slab_pages_vector.push_back(&desc)");
            c.mark(s, publish);
            c.terms
                .insert("capacity_lower_bound".into(), capacity.clone());
            c.checks.extend([
                E::cmp(Eq, size.clone(), initial),
                E::cmp(Gt, capacity, size),
            ]);
            return;
        }
        assert_eq!(op["kind"], "CXXMemberCallExpr");
        c.mark(s, op);
        match spelling(s, op) {
            "_slab_pages_vector.push_back(nullptr)" => {
                size = E::add_math(size, lit(1));
                capacity = size.clone();
            }
            "_slab_pages_vector.pop_back()" => {
                c.checks.push(E::cmp(Gt, size.clone(), lit(0)));
                size = E::sub_math(size, lit(1));
            }
            _ => panic!("unsupported vector mutation"),
        }
    }
    panic!("missing registration callback");
}

// For a public non-template overload set without default arguments, taking
// an untyped member address needs a unique declaration. Calling with no
// arguments instead requires exactly one nullary overload.
pub fn stop(c: &mut Cut, s: &str, concept: &Node) {
    fn requirement(s: &str, n: &Node, count: &E, nullary: &E) -> E {
        match n["kind"].as_str().unwrap() {
            "BinaryOperator" if n["opcode"] == "||" => {
                let [a, b] = children(n) else { panic!() };
                E::or(vec![
                    requirement(s, a, count, nullary),
                    requirement(s, b, count, nullary),
                ])
            }
            "RequiresExpr" => match children(n) {
                [r] if r["kind"] == "CompoundRequirement" => {
                    let address = child(r, "UnaryOperator");
                    assert_eq!(address["opcode"], "&");
                    assert_eq!(spelling(s, address), "&Service::stop");
                    E::cmp(Eq, count.clone(), lit(1))
                }
                [arg, r]
                    if arg["type"]["qualType"] == "Service &"
                        && r["kind"] == "SimpleRequirement" =>
                {
                    let call = child(r, "CallExpr");
                    assert_eq!(spelling(s, call), "s.stop()");
                    assert_eq!(children(call).len(), 1);
                    E::cmp(Eq, nullary.clone(), lit(1))
                }
                _ => panic!("unsupported requirement"),
            },
            _ => panic!("unsupported constraint"),
        }
    }
    let [_, expr] = children(concept) else {
        panic!()
    };
    c.mark(s, expr);
    let count = c.input("overload_count", 1, u32::MAX as i128, 2);
    let nullary = c.input("nullary_overloads", 1, 1, 1);
    let found = requirement(s, expr, &count, &nullary);
    c.terms.insert("has_stop".into(), found.clone());
    c.checks.push(found);
}

// Empty accept queue with a completed abort and successful ordinary
// allocations. Distinguish an exceptional ready future from a new waiter.
pub fn accept(c: &mut Cut, s: &str, body: &Node) {
    let accepting = c.input("accepting", 0, 0, 0);
    let waiters = c.input("waiters", 0, 0, 0);
    let mut pending = waiters.clone();
    let mut settled = lit(0);
    for step in children(body) {
        if step["kind"] == "DeclStmt" {
            let decl = child(step, "VarDecl");
            assert!(matches!(decl["name"].as_str(), Some("t_sa" | "conni")));
            continue;
        }
        assert_eq!(step["kind"], "IfStmt");
        let branches = children(step);
        c.mark(s, &branches[0]);
        match spelling(s, &branches[0]) {
            "!_state->accepting.load(std::memory_order_acquire)" => {
                assert_eq!(branches[0]["opcode"], "!");
                let ret = one(children(&branches[1]));
                assert_eq!(ret["kind"], "ReturnStmt");
                assert_eq!(spelling(s,ret),"return make_exception_future<accept_result>(std::exception_ptr(_state->aborted_exception))");
                c.mark(s, ret);
                settled = E::sub_math(lit(1), accepting.clone());
                break;
            }
            "conni != conn_q.end()" | "!_state->conn_q.empty()" => {
                let success = child(child(&branches[2], "CXXTryStmt"), "CompoundStmt");
                let ret = child(success, "ReturnStmt");
                assert!(matches!(
                    spelling(s, ret),
                    "return i.first->second.get_future()" | "return _state->socket->get_future()"
                ));
                c.mark(s, ret);
                pending = E::add_math(pending, lit(1));
                break;
            }
            _ => panic!("unknown accept guard"),
        }
    }
    c.terms.insert("waiters_after".into(), pending.clone());
    c.terms.insert("exception_ready".into(), settled.clone());
    c.checks
        .extend([E::cmp(Eq, pending, waiters), E::cmp(Eq, settled, lit(1))]);
}
