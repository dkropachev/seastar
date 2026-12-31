// SPDX-License-Identifier: Apache-2.0
use crate::{ast::*, proof::*};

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
