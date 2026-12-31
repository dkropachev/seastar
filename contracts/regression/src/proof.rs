// SPDX-License-Identifier: Apache-2.0
//! A local proof at a named cut in an extracted body. Replay the same input
//! against both bodies and reject a fix with an unreachable premise.
use crate::ast::{spelling, Node};
use contracts_antt::{AnTTRunner, DualKernelVerdict};
use contracts_ir::OverflowMode;
use contracts_schema::canonical_json_sha256;
use contracts_verify::vc::{
    antt_discharge::build_obligation_project, eval_expr, eval_vc_under_model, solve_vc, ArithOp,
    ConcreteModel, ModelEvalOutcome, VcKind, VcOutcome, VcResult, VcType, VerificationCondition,
};
pub use contracts_verify::vc::{CmpOp::*, VcExpr as E};
use serde_json::json;
use std::collections::BTreeMap;

pub fn lit(v: i128) -> E {
    E::int_lit(v)
}
pub fn var(s: &str) -> E {
    E::var(s, VcType::math_int())
}
pub fn times(x: E, y: E) -> E {
    E::Arith {
        op: ArithOp::Mul,
        lhs: Box::new(x),
        rhs: Box::new(y),
        signed: true,
        bits: None,
        overflow: OverflowMode::NotApplicable,
    }
}
pub fn between(x: E, lo: i128, hi: i128) -> E {
    E::and(vec![E::cmp(Ge, x.clone(), lit(lo)), E::cmp(Le, x, lit(hi))])
}
#[derive(Default)]
pub struct Cut {
    pub premises: Vec<E>,
    pub checks: Vec<E>,
    pub inputs: ConcreteModel,
    pub terms: BTreeMap<String, E>,
    pub operations: Vec<Node>,
}
impl Cut {
    pub fn input(&mut self, name: &str, lo: i128, hi: i128, witness: i128) -> E {
        assert!((lo..=hi).contains(&witness));
        self.inputs.set_int(name, witness);
        let x = var(name);
        self.premises.push(between(x.clone(), lo, hi));
        x
    }
    pub fn mark(&mut self, src: &str, n: &Node) {
        let off = n["range"]["begin"]["offset"].as_u64().unwrap() as usize;
        let line = src[..off].bytes().filter(|&c| c == b'\n').count() + 1;
        self.operations
            .push(json!({"offset":off,"line":line,"kind":n["kind"],"expression":spelling(src,n)}));
    }
    pub fn verify(self, id: &str, clause: &str, binding: Node, before: bool) -> Node {
        assert!(!self.operations.is_empty() && !self.checks.is_empty());
        let goal = E::and(self.checks.clone());
        let mut vars = BTreeMap::new();
        for expr in self.premises.iter().chain([&goal]) {
            expr.collect_free_vars(&mut vars);
        }
        let vc = VerificationCondition {
            id: format!("regression_{id}"),
            kind: VcKind::Assertion,
            description: clause.to_owned(),
            clause_text: clause.to_owned(),
            source_span: Some(serde_json::from_value(binding["span"].clone()).unwrap()),
            cfg_path: vec![],
            free_vars: vars,
            premises: self.premises,
            goal,
            observed_exprs: self.terms,
        };
        let eval = eval_vc_under_model(&vc.premises, &vc.goal, &vc.free_vars, &self.inputs);
        let observed: BTreeMap<_, _> = vc
            .observed_exprs
            .iter()
            .map(|(key, expr)| {
                (
                    key,
                    eval_expr(expr, &self.inputs).expect("indeterminate observation"),
                )
            })
            .collect();
        let mut report = json!({"scope":"local","id":id,"binding":binding,"operations":self.operations,
            "condition":vc,"observed":observed,"replay_input":self.inputs.values,"unconditional_proved":false,"progress":{"discharged_by_safety":false}});
        if before {
            assert_eq!(
                eval,
                ModelEvalOutcome::ViolatesGoal,
                "no feasible counterexample to {id}: {vc:?}"
            );
            report["status"] = json!("violated");
        } else {
            assert_eq!(eval, ModelEvalOutcome::SatisfiesGoal, "fixed input {id}");
            let digest = canonical_json_sha256(&report).unwrap();
            let mut results = Vec::new();
            for (i, check) in self.checks.into_iter().enumerate() {
                let part = VerificationCondition {
                    id: format!("{}_{}", vc.id, i),
                    goal: check,
                    ..vc.clone()
                };
                let outcome = solve_vc(&part, &Default::default());
                assert!(matches!(outcome, VcOutcome::Proved(_)), "{id}: {outcome:?}");
                results.push(VcResult { vc: part, outcome });
            }
            let project =
                build_obligation_project(&format!("regression_{id}"), clause, &digest, &results)
                    .unwrap()
                    .project;
            let receipt = AnTTRunner::discover()
                .unwrap()
                .verify_project(&project)
                .unwrap();
            receipt.verify_integrity().unwrap();
            assert_eq!(receipt.verdict, DualKernelVerdict::Passed);
            assert!(!receipt.allow_axioms_used && !receipt.allow_holes_used);
            assert_eq!(receipt.dual_kernel.shown_theorems, project.shown_theorems);
            assert_eq!(receipt.dual_kernel.axioms_none_count, results.len());
            report["status"] = json!("conditional");
            report["receipt"] = json!(receipt);
            report["theorem"] = json!(project.files["src/Lib.antt"]);
        }
        report
    }
}
