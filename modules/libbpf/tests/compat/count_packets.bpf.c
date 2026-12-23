// The source of the object in count_packets.h: an XDP program that counts the packets of each interface.
//
//   clang -target bpf -O2 -g -c count_packets.bpf.c -o count_packets.o
//   llvm-strip -g count_packets.o          (drops DWARF, keeps .BTF and .BTF.ext)
#include <linux/bpf.h>
#include <bpf/bpf_helpers.h>

struct {
    __uint(type, BPF_MAP_TYPE_HASH);
    __uint(max_entries, 16);
    __type(key, __u32);
    __type(value, __u64);
} counts SEC(".maps");

SEC("xdp")
int count_packets(struct xdp_md *ctx)
{
    __u32 interface = ctx->ingress_ifindex;
    __u64 one = 1, *found;

    found = bpf_map_lookup_elem(&counts, &interface);
    if (found)
        __sync_fetch_and_add(found, 1);
    else
        bpf_map_update_elem(&counts, &interface, &one, BPF_ANY);
    return XDP_PASS;
}

char _license[] SEC("license") = "GPL";
