"""Reject changes to the reviewed caller independently of the module hash."""

import unittest

from gate_owner import ORDER, check_ir


class OwnerTests(unittest.TestCase):
    trace = dict(symbol="caller", calls=[dict(symbol=n) for n in ORDER],
                 receiver=dict(layout=dict(align_bytes=8, size_bytes=56)))
    reader = dict(symbol="current")

    def setUp(self):
        receiver = "ptr noundef nonnull align 8 dereferenceable(56) %2"
        calls = []
        for name in ORDER:
            result = 'ptr sret(%"class.seastar::future") align 8 %6, ' if name == "close" else ""
            calls.append(f"call void @{name}({result}{receiver})")
        self.body = "\n".join([
            "define i32 @caller() {",
            '%2 = alloca %"class.seastar::gate", align 8',
            "call i32 @current()",
            "call void @llvm.lifetime.start.p0(ptr %2)",
            f"call void @_ZN7seastar4gateC2Ev({receiver})",
            *calls,
            "call void @_ZN7seastar6futureIvEC2EOS1_(ptr %11, ptr %6)",
            "call i1 @_ZNK7seastar6futureIvE9availableEv(ptr %11)",
            "invoke void @_ZN7seastar6futureIvE3getEv(ptr %11)",
            "call i32 @current()",
            "call void @_ZN7seastar6futureIvED2Ev(ptr %11)",
            "call void @_ZN7seastar6futureIvED2Ev(ptr %6)",
            f"call void @_ZN7seastar4gateD2Ev({receiver})",
            "call void @llvm.lifetime.end.p0(ptr %2)",
            "ret i32 %20",
            "}",
        ])

    def test_uses_and_order(self):
        self.assertEqual(check_ir(self.body, self.trace, self.reader)[1:-1], list(ORDER))
        for old, new in (("@leave", "@close"), ("(56) %2)", "(56) %20)"), ("(56)", "(48)"),
                         ("@current", "@other"), ("ptr %11, ptr %6", "ptr %6, ptr %11"),
                         ("D2Ev(ptr %11)", "D2Ev(ptr %6)"), ("align 8 %6,", "align 8 %9,"),
                         ("ret i32", "call void @escape(ptr %2)\nret i32")):
            with self.subTest(old=old), self.assertRaises(ValueError):
                check_ir(self.body.replace(old, new, 1), self.trace, self.reader)


if __name__ == "__main__":
    unittest.main()
