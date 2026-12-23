// libbpf's headers, the module and the macro header in one unit.
#include <bpf/btf.h>
#include <bpf/libbpf.h>
#include <mwrap/libbpf/macros.hpp>

import mcpplibs.mwrap.libbpf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the headers' types and the module's functions agree", tag{"libbpf"}, [] {
    btf* types = btf__new_empty();
    expect(fatal(types != nullptr));
    int word = btf__add_int(types, "unsigned int", 4, 0);
    int four = btf__add_array(types, word, word, 4);
    const ::btf_type* type = btf__type_by_id(types, four);
    expect(::btf_is_array(type));
    expect(mcpplibs::mwrap::libbpf::btf_is_array(type));
    // The struct <linux/btf.h> gives the header and the module is one. (The header's function btf_array is not called:
    // with GCC 16 the name is ambiguous in a unit that also imports the module.)
    const struct ::btf_array* array = mcpplibs::mwrap::libbpf::btf_array(type);
    expect(eq(array->nelems, 4u));
    expect(eq(::btf_kind(type), mcpplibs::mwrap::libbpf::btf_kind(type)));
    btf__free(types);
}};
