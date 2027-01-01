// SPDX-License-Identifier: Apache-2.0
use crate::{ast::*, proof::*};
use contracts_verify::vc::VcType;
use std::collections::BTreeMap;

type Env<'a> = BTreeMap<&'a str, E>;
const U64: i128 = u64::MAX as i128;
const U32: i128 = u32::MAX as i128;

// Lower the expression actually used at a program point. Prove every
// arithmetic intermediate and conversion fits in its C++ type, so the
// mathematical integer interpretation preserves the machine result.
fn lower(c: &mut Cut, src: &str, n: &Node, env: &Env) -> E {
    let n = peel(n);
    let args = children(n);
    let op = n["opcode"].as_str().unwrap_or_default();
    let value = match n["kind"].as_str().unwrap() {
        "IntegerLiteral" => lit(n["value"].as_str().unwrap().parse().unwrap()),
        "DeclRefExpr" | "MemberExpr" | "CXXMemberCallExpr" => env[spelling(src, n)].clone(),
        "ImplicitCastExpr" | "CXXFunctionalCastExpr" => lower(c, src, one(args), env),
        "BinaryOperator" => {
            let [a, b] = args else {
                panic!("invalid binary operands")
            };
            let (x, y) = (lower(c, src, a, env), lower(c, src, b, env));
            match op {
                "+" => E::add_math(x, y),
                "-" => E::sub_math(x, y),
                "*" => times(x, y),
                "||" => E::or(vec![x, y]),
                "<" => E::cmp(Lt, x, y),
                ">" => E::cmp(Gt, x, y),
                _ => panic!("unsupported operator {op}"),
            }
        }
        "CallExpr" if args.len() == 3 && spelling(src, &args[0]) == "std::max" => {
            let x = lower(c, src, &args[1], env);
            let y = lower(c, src, &args[2], env);
            E::Ite {
                cond: Box::new(E::cmp(Lt, x.clone(), y.clone())),
                then_e: Box::new(y),
                else_e: Box::new(x),
                ty: VcType::math_int(),
            }
        }
        _ => panic!("unsupported expression {}", spelling(src, n)),
    };
    let bounds = match n["type"]["qualType"]
        .as_str()
        .unwrap()
        .trim_start_matches("const ")
    {
        "int" => (i32::MIN as i128, i32::MAX as i128),
        "unsigned int" => (0, U32),
        "size_t" | "uint64_t" | "unsigned long" => (0, U64),
        "bool" => return value,
        t => panic!("unsupported type {t}"),
    };
    let fits = between(value.clone(), bounds.0, bounds.1);
    if !c.checks.contains(&fits) && !c.premises.contains(&fits) {
        c.checks.push(fits);
    }
    value
}

pub fn reserve(c: &mut Cut, s: &str, body: &Node) {
    let n = child(body, "CXXMemberCallExpr");
    let [callee, arg] = children(n) else { panic!() };
    assert_eq!(spelling(s, callee), "_free_objects.reserve");
    c.mark(s, n);
    let count = c.input("objects", 1, U64, 1);
    let capacity = lower(c, s, arg, &Env::from([("objects", count.clone())]));
    c.terms.insert("reserved".into(), capacity.clone());
    c.checks.push(E::cmp(Ge, capacity, count));
}

pub fn offset(c: &mut Cut, s: &str, body: &Node) {
    let [_, _, decl, guard, ..] = children(body) else {
        panic!()
    };
    assert_eq!(child(decl, "VarDecl")["name"], "data_offset");
    assert_eq!(guard["kind"], "IfStmt");
    let [cond, exit] = children(guard) else {
        panic!()
    };
    assert_eq!(one(children(exit))["kind"], "ReturnStmt");
    c.mark(s, guard);
    let words = c.input("data_offset", 0, 15, 6);
    let packet = c.input("packet_len", 20, U32, 20);
    let header = c.input("header_len", 20, 20, 20);
    let drop = lower(
        c,
        s,
        cond,
        &Env::from([
            ("data_offset", words.clone()),
            ("tcp_hdr::len", header),
            ("p.len()", packet.clone()),
        ]),
    );
    let bytes = times(words, lit(4));
    c.terms.insert("drop".into(), drop.clone());
    c.checks.push(E::or(vec![drop, E::cmp(Le, bytes, packet)]));
}

pub fn clip(c: &mut Cut, s: &str, body: &Node) {
    let guard = one(children(body)
        .iter()
        .filter(|x| x["kind"] == "IfStmt" && spelling(s, &children(x)[0]) == "i != iov.end()"));
    let n = child(&children(child(guard, "CompoundStmt"))[0], "VarDecl");
    assert_eq!(n["name"], "last_len");
    c.mark(s, n);
    let end = c.input("end", 1, U64, 8192);
    let pos = c.input("pos", 0, U64, 0);
    let len = c.input("len", 0, U64, 0);
    let size = c.input("iov_len", 1, U64, 24576);
    let start = E::add_math(pos.clone(), len.clone());
    let next = E::add_math(start.clone(), size.clone());
    c.premises.extend([
        E::cmp(Le, start.clone(), end.clone()),
        E::cmp(Gt, next.clone(), end.clone()),
        E::cmp(Le, next, lit(U64)),
    ]);
    let last = lower(
        c,
        s,
        one(children(n)),
        &Env::from([
            ("aligned_logical_size", end.clone()),
            ("pos", pos),
            ("len", len),
            ("i->iov_len", size),
        ]),
    );
    c.terms.insert("last_len".into(), last.clone());
    c.checks.push(E::cmp(Eq, E::add_math(start, last), end));
}

pub fn alignment(c: &mut Cut, s: &str, body: &Node) {
    let align = c.input("align_pages", 1, U32, 16);
    let size = c.input("n_pages", 1, U32, 8);
    let mut env = Env::from([("align_pages", align.clone()), ("n_pages", size.clone())]);
    let (ret, rest) = children(body).split_last().unwrap();
    let (check, assignments) = rest.split_last().unwrap();
    assert_eq!(
        spelling(s, check),
        "check_large_allocation(n_pages * page_size)"
    );
    for n in assignments {
        assert_eq!(n["opcode"], "=");
        let [lhs, rhs] = children(n) else { panic!() };
        assert_eq!(spelling(s, lhs), "n_pages");
        c.mark(s, n);
        let value = lower(c, s, rhs, &env);
        env.insert("n_pages", value);
    }
    let call = child(ret, "CXXMemberCallExpr");
    let [callee, pages, _] = children(call) else {
        panic!()
    };
    assert_eq!(spelling(s, callee), "allocate_large_and_trim");
    c.mark(s, call);
    let requested = lower(c, s, pages, &env);
    c.terms.insert("requested".into(), requested.clone());
    c.checks.extend([
        E::cmp(Ge, requested.clone(), align),
        E::cmp(Ge, requested, size),
    ]);
}

// Check all counts representable in the actual pointee, including the
// terminal value. The replay input is common to both field widths.
pub fn increment(c: &mut Cut, s: &str, body: &Node) {
    let [prefix @ .., assertion, inc, _] = children(body) else {
        panic!()
    };
    assert_eq!(assertion["kind"], "DoStmt");
    assert_eq!(
        (inc["kind"].as_str(), inc["opcode"].as_str()),
        (Some("UnaryOperator"), Some("++"))
    );
    let field = child(inc, "MemberExpr");
    assert_eq!(spelling(s, field), "it->_ref_count");
    let max = match field["type"]["desugaredQualType"].as_str().unwrap() {
        "unsigned short" => u16::MAX as i128,
        "unsigned int" => U32,
        ty => panic!("{ty}"),
    };
    let count = c.input("count", 1, max, 65535);
    let overflow_safe = E::cmp(Le, E::add_math(count.clone(), lit(1)), lit(max));
    for guard in prefix {
        assert_eq!(guard["kind"], "IfStmt");
        let [cond, exit] = children(guard) else {
            panic!()
        };
        assert_eq!(cond["opcode"], "==");
        let [lhs, rhs] = children(cond) else { panic!() };
        assert_eq!(spelling(s, lhs), spelling(s, field));
        assert_eq!(
            spelling(s, rhs),
            "std::numeric_limits<decltype(_ref_count)>::max()"
        );
        assert_eq!(peel(one(children(exit)))["kind"], "CXXThrowExpr");
        c.mark(s, guard);
        c.premises.push(E::cmp(Ne, count.clone(), lit(max)));
    }
    c.mark(s, inc);
    c.checks.push(overflow_safe);
}

// The last remaining fragment uses the internal buffer. Moving its end
// must leave the distance between the buffer base and its start unchanged.
pub fn headroom(c: &mut Cut, s: &str, body: &Node) {
    let tail = child(body, "IfStmt");
    let [cond, block] = children(tail) else {
        panic!()
    };
    assert_eq!(spelling(s, cond), "how_much");
    let [size, rest @ ..] = children(block) else {
        panic!()
    };
    assert_eq!(size["opcode"], "-=");
    assert_eq!(spelling(s, size), "_impl->_frags[i].size -= how_much");
    c.mark(s, size);
    let amount = c.input("how_much", 1, U32, 1);
    let old = c.input("headroom", 0, U32, 0);
    let mut room = old.clone();
    for branch in rest {
        assert_eq!(branch["kind"], "IfStmt");
        let [test, action] = children(branch) else {
            panic!()
        };
        assert_eq!(test["opcode"], "&&");
        assert_eq!(spelling(s, test), "i == 0 && _impl->using_internal_data()");
        let update = one(children(action));
        let [lhs, rhs] = children(update) else {
            panic!()
        };
        assert_eq!(spelling(s, lhs), "_impl->_headroom");
        assert_eq!(spelling(s, rhs), "how_much");
        assert_eq!(update["opcode"], "+=");
        c.mark(s, branch);
        room = E::add_math(room, amount.clone());
        c.checks.push(E::cmp(Le, room.clone(), lit(U32)));
    }
    c.terms.insert("headroom_after".into(), room.clone());
    c.checks.push(E::cmp(Eq, room, old));
}

// The pointer overload can read only the contiguous fragment containing
// the header. The packet overload iterates all fragments.
pub fn checksum(c: &mut Cut, s: &str, body: &Node) {
    let call = child(body, "CXXMemberCallExpr");
    let [method, args @ ..] = children(call) else {
        panic!()
    };
    assert_eq!(spelling(s, method), "csum.sum");
    assert_eq!(method["name"], "sum");
    let len = c.input("packet_len", 8, U32, 16);
    let fragment = c.input("contiguous_header_bytes", 8, U32, 8);
    c.premises.push(E::cmp(Le, fragment.clone(), len.clone()));
    c.mark(s, call);
    let available = match args {
        [p] if spelling(s, p) == "p" && p["type"]["qualType"] == "const packet" => len.clone(),
        [ptr, n]
            if spelling(s, ptr) == "reinterpret_cast<char*>(hdr)"
                && spelling(s, n) == "p.len()"
                && ptr["type"]["qualType"] == "const char *" =>
        {
            fragment
        }
        _ => panic!("unknown checksum overload"),
    };
    c.terms.insert("readable".into(), available.clone());
    c.checks.push(E::cmp(Le, len, available));
}
