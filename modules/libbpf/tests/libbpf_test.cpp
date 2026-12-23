// BTF, the object file interface and the macros through the module; nothing here needs privilege except the one map
// that the kernel may refuse to create.
#include <unistd.h>

#include <cerrno>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <string>

#include "compat/count_packets.h"
#include <mwrap/libbpf/macros.hpp>

import mcpplibs.mwrap.libbpf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libbpf::macros;
namespace lb = mcpplibs::mwrap::libbpf;

namespace {
void append(void* context, const char* format, va_list arguments) {
    char line[512];
    std::vsnprintf(line, sizeof line, format, arguments);
    static_cast<std::string*>(context)->append(line);
}

int silent(libbpf_print_level, const char*, va_list) { return 0; }
}  // namespace

UTest version{"the version of the library and of the macros agree", tag{"libbpf"}, [] {
    expect(eq(libbpf_major_version(), static_cast<__u32>(LIBBPF_MAJOR_VERSION)));
    expect(eq(libbpf_minor_version(), static_cast<__u32>(LIBBPF_MINOR_VERSION)));
    expect(eq(std::string{libbpf_version_string()}, std::string{"v1.8"}));
}};

UTest btf_round_trip{"BTF built in memory is parsed again, read by the adapters and written as C", tag{"libbpf"}, [] {
    btf* types = btf__new_empty();
    expect(fatal(types != nullptr));
    int word = btf__add_int(types, "int", 4, BTF_INT_SIGNED);
    int pair = btf__add_struct(types, "pair", 8);
    expect(eq(btf__add_field(types, "left", word, 0, 0), 0));
    expect(eq(btf__add_field(types, "right", word, 32, 0), 0));
    int four = btf__add_array(types, word, word, 4);

    __u32 size = 0;
    const void* raw = btf__raw_data(types, &size);
    expect(fatal(raw != nullptr));
    btf* parsed = btf__new(raw, size);
    expect(fatal(parsed != nullptr));
    expect(eq(btf__find_by_name(parsed, "pair"), pair));

    const btf_type* type = btf__type_by_id(parsed, pair);
    expect(lb::btf_is_struct(type));
    expect(lb::btf_is_composite(type));
    expect(!lb::btf_is_int(type));
    expect(eq(lb::btf_vlen(type), 2u));
    expect(eq(BTF_INFO_KIND(type->info), static_cast<__u32>(BTF_KIND_STRUCT)));
    expect(eq(std::string{btf__name_by_offset(parsed, lb::btf_members(type)[1].name_off)}, std::string{"right"}));
    expect(eq(lb::btf_member_bit_offset(type, 1), 32u));
    expect(eq(lb::btf_int_bits(btf__type_by_id(parsed, word)), 32));

    // btf_array names both the struct of <linux/btf.h> and the function of <bpf/btf.h>.
    const btf_array* array = lb::btf_array(btf__type_by_id(parsed, four));
    expect(eq(array->nelems, 4u));

    std::string text;
    btf_dump* dump = btf_dump__new(parsed, append, &text, nullptr);
    expect(fatal(dump != nullptr));
    expect(eq(btf_dump__dump_type(dump, pair), 0));
    expect(eq(text, std::string{"struct pair {\n\tint left;\n\tint right;\n};\n\n"}));
    btf_dump__free(dump);
    btf__free(parsed);
    btf__free(types);
}};

UTest names{"program types are named and found by section", tag{"libbpf"}, [] {
    expect(eq(std::string{libbpf_bpf_prog_type_str(BPF_PROG_TYPE_XDP)}, std::string{"xdp"}));
    bpf_prog_type type{};
    bpf_attach_type attach{};
    expect(eq(libbpf_prog_type_by_name("xdp", &type, &attach), 0));
    expect(eq(type, BPF_PROG_TYPE_XDP));
    char message[128];
    expect(eq(libbpf_strerror(LIBBPF_ERRNO__FORMAT, message, sizeof message), 0));
    expect(std::strlen(message) > 0);
    expect(libbpf_num_possible_cpus() > 0);
}};

UTest instructions{"instructions are written and taken apart with the macros", tag{"libbpf"}, [] {
    bpf_insn move{};
    move.code = BPF_ALU64 | BPF_MOV | BPF_K;
    expect(eq(BPF_CLASS(move.code), BPF_ALU64));
    expect(eq(BPF_OP(move.code), BPF_MOV));
    expect(eq(BPF_SRC(move.code), BPF_K));
    static_assert(BPF_TC_PARENT(0xffff, 0xfff2) == 0xfffffff2U);
    static_assert(BPF_LINE_INFO_LINE_NUM(3 << 10 | 7) == 3);
    static_assert(BPF_LINE_INFO_LINE_COL(3 << 10 | 7) == 7);
    static_assert(BPF_F_ADJ_ROOM_ENCAP_L2(14) == 14ULL << 56);
}};

UTest object{"an ELF object is opened and its programs and maps are listed", tag{"libbpf"}, [] {
    libbpf_print_fn_t previous = libbpf_set_print(silent);
    LIBBPF_OPTS(bpf_object_open_opts, options, .object_name = "packets");
    bpf_object* opened = bpf_object__open_mem(count_packets_object, sizeof count_packets_object, &options);
    expect(fatal(opened != nullptr));
    expect(eq(std::string{bpf_object__name(opened)}, std::string{"packets"}));

    int programs = 0;
    bpf_program* program = nullptr;
    bpf_object__for_each_program(program, opened) {
        ++programs;
        expect(eq(std::string{bpf_program__name(program)}, std::string{"count_packets"}));
        expect(eq(std::string{bpf_program__section_name(program)}, std::string{"xdp"}));
        expect(eq(bpf_program__type(program), BPF_PROG_TYPE_XDP));
    }
    expect(eq(programs, 1));

    bpf_map* counts = bpf_object__find_map_by_name(opened, "counts");
    expect(fatal(counts != nullptr));
    expect(eq(bpf_map__type(counts), BPF_MAP_TYPE_HASH));
    expect(eq(bpf_map__key_size(counts), 4u));
    expect(eq(bpf_map__value_size(counts), 8u));
    expect(eq(bpf_map__max_entries(counts), 16u));
    bpf_object__close(opened);

    expect(bpf_object__open_mem("not an object", 13, nullptr) == nullptr);
    expect(errno != 0);
    libbpf_set_print(previous);
}};

// Creating a map takes CAP_BPF where unprivileged BPF is off, so a refusal is a result too.
UTest kernel{"the kernel creates a map or refuses for want of privilege", tag{"libbpf"}, [] {
    int fd = bpf_map_create(BPF_MAP_TYPE_ARRAY, "numbers", 4, 8, 4, nullptr);
    if (fd >= 0) {
        __u32 key = 2;
        __u64 value = 42, read = 0;
        expect(eq(bpf_map_update_elem(fd, &key, &value, BPF_ANY), 0));
        expect(eq(bpf_map_lookup_elem(fd, &key, &read), 0));
        expect(eq(read, value));
        close(fd);
    } else {
        expect(fd == -EPERM || fd == -EACCES);
    }
}};
