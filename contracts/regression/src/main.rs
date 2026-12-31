// SPDX-License-Identifier: Apache-2.0
mod arithmetic;
mod ast;
mod effects;
mod fifo;
mod proof;
use ast::{Input, Node};
use proof::Cut;
use std::path::Path;
type Case = (
    &'static str,
    &'static str,
    &'static str,
    &'static str,
    &'static str,
    fn(&mut Cut, &str, &Node),
);
const CASES: &[Case] = &[
    (
        "4002",
        "include/seastar/core/sharded.hh",
        "sharded_has_stop",
        "concept",
        "Recognize a callable nullary stop even with additional overloads",
        effects::stop,
    ),
    (
        "3529",
        "src/net/posix-stack.cc",
        "posix_ap_server_socket_impl::accept",
        "future<accept_result> ()",
        "After abort an empty listener returns an exceptional future without enqueuing",
        effects::accept,
    ),
    (
        "3910",
        "include/seastar/core/sstring.hh",
        "basic_sstring::resize_and_overwrite",
        "void (size_t, Operation)",
        "Growth preserves the old prefix before the callback",
        effects::growth,
    ),
    (
        "4004",
        "include/seastar/core/deleter.hh",
        "deleter::append",
        "void (deleter)",
        "Allocation failure leaves the shared link reference count unchanged",
        effects::unwind,
    ),
    (
        "4006",
        "include/seastar/core/slab.hh",
        "slab_allocator::create",
        "Item *(const size_t, Args &&...)",
        "Publishing a linked descriptor requires no vector growth",
        effects::register,
    ),
    (
        "4003",
        "apps/memcached/memcache.cc",
        "intrusive_ptr_add_ref",
        "void (item *)",
        "A reachable increment fits the item reference counter",
        arithmetic::increment,
    ),
    (
        "3914",
        "include/seastar/net/packet.hh",
        "packet::trim_back",
        "void (size_t) noexcept",
        "Partial tail removal from internal fragment zero preserves headroom",
        arithmetic::headroom,
    ),
    (
        "3918",
        "src/net/ip.cc",
        "icmp::received",
        "void (packet, ipaddr, ipaddr)",
        "The selected checksum overload can read the complete packet",
        arithmetic::checksum,
    ),
    (
        "3912",
        "src/net/native-stack-impl.hh",
        "native_data_source_impl::close",
        "future<> ()",
        "Closing input leaves output usable",
        effects::close,
    ),
    (
        "3916",
        "include/seastar/coroutine/try_future.hh",
        "try_future_awaiter::await_suspend",
        "void (std::coroutine_handle<U>) noexcept",
        "An available successful suspended future queues once without resuming inline",
        effects::suspend,
    ),
    (
        "4007",
        "include/seastar/core/slab.hh",
        "slab_page_desc::slab_page_desc",
        "void (void *, size_t, size_t, uint8_t, uint32_t)",
        "Reserve enough slots to return every page object",
        arithmetic::reserve,
    ),
    (
        "4005",
        "include/seastar/net/tcp.hh",
        "tcp::received",
        "void (packet, ipaddr, ipaddr)",
        "Reject a header longer than the packet before processing its payload",
        arithmetic::offset,
    ),
    (
        "3913",
        "src/core/file.cc",
        "append_challenged_posix_file_impl::read_dma",
        "future<size_t> (uint64_t, std::vector<iovec>, io_intent *) noexcept",
        "The clipped vector ends exactly at aligned logical EOF",
        arithmetic::clip,
    ),
    (
        "3472",
        "src/core/memory.cc",
        "cpu_pages::allocate_large_aligned",
        "void *(unsigned int, unsigned int, bool)",
        "Request at least the size and the alignment in pages",
        arithmetic::alignment,
    ),
];
fn main() {
    let args: Vec<_> = std::env::args().collect();
    let [_, root, build, version, target] = args.as_slice() else {
        panic!("usage: seastar-regression ROOT BUILD before|after ID")
    };
    assert!(matches!(version.as_str(), "before" | "after"));
    let input = Input::new(Path::new(root), Path::new(build));
    if target == "4072" {
        println!("{}", fifo::check(&input, version == "before"));
        return;
    }
    let &(id, file, selector, signature, clause, lower) =
        CASES.iter().find(|x| x.0 == target).unwrap();
    let (body, src, binding) = input.extract(file, selector, signature);
    if body.is_null() {
        assert_eq!(id, "3472");
        println!(
            "{}",
            serde_json::json!({"id":id,"status":"not-compiled","binding":binding})
        );
        return;
    }
    let mut c = Cut::default();
    lower(&mut c, &src, &body);
    println!("{}", c.verify(id, clause, binding, version == "before"));
}
