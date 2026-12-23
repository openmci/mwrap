// libffi through the module: calls built from a described signature, and functions made at run time.
#include <algorithm>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <string>

import mcpplibs.mwrap.libffi;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libffi::macros;

static_assert(macros::FFI_TYPE_VOID == 0 && macros::FFI_TYPE_STRUCT == 13 && macros::FFI_TYPE_POINTER == 14);
static_assert(macros::FFI_CLOSURES == 1);

namespace {
double weigh(int count, double weight, const char* text) {
    return count * weight + static_cast<double>(std::string(text).size());
}

struct Pair {
    int number;
    double ratio;
};

Pair scale(Pair p, int factor) { return {p.number * factor, p.ratio * factor}; }

// A closure's handler: the numbers are ordered by the direction the closure carries.
void order(ffi_cif*, void* result, void** args, void* user_data) {
    const int a = *static_cast<const int*>(*static_cast<const void**>(args[0]));
    const int b = *static_cast<const int*>(*static_cast<const void**>(args[1]));
    const int direction = *static_cast<int*>(user_data);
    *static_cast<ffi_arg*>(result) = static_cast<ffi_arg>(direction * ((a > b) - (a < b)));
}
}  // namespace

UTest call{"a function is called with arguments described at run time", tag{"libffi"}, [] {
    ffi_type* types[] = {&macros::ffi_type_sint, &ffi_type_double, &ffi_type_pointer};
    ffi_cif cif;
    expect(fatal(eq(ffi_prep_cif(&cif, FFI_DEFAULT_ABI, 3, &ffi_type_double, types), FFI_OK)));
    int count = 4;
    double weight = 1.5;
    const char* text = "abc";
    void* values[] = {&count, &weight, &text};
    double result = 0;
    ffi_call(&cif, macros::FFI_FN(weigh), &result, values);
    expect(eq(result, 9.0));
    expect(&macros::ffi_type_sint == &ffi_type_sint32);
    expect(&macros::ffi_type_uchar == &ffi_type_uint8);
}};

UTest structures{"a structure is passed and returned by value", tag{"libffi"}, [] {
    ffi_type* fields[] = {&ffi_type_sint32, &ffi_type_double, nullptr};
    ffi_type pair{};
    pair.type = macros::FFI_TYPE_STRUCT;
    pair.elements = fields;
    std::size_t offsets[2] = {};
    expect(fatal(eq(ffi_get_struct_offsets(FFI_DEFAULT_ABI, &pair, offsets), FFI_OK)));
    expect(eq(offsets[1], offsetof(Pair, ratio)));
    expect(eq(pair.size, sizeof(Pair)));

    ffi_type* types[] = {&pair, &ffi_type_sint32};
    ffi_cif cif;
    expect(fatal(eq(ffi_prep_cif(&cif, FFI_DEFAULT_ABI, 2, &pair, types), FFI_OK)));
    Pair input{7, 0.25};
    int factor = 3;
    void* values[] = {&input, &factor};
    Pair result{};
    ffi_call(&cif, macros::FFI_FN(scale), &result, values);
    expect(eq(result.number, 21));
    expect(eq(result.ratio, 0.75));
}};

UTest variadic{"a variadic function is called", tag{"libffi"}, [] {
    ffi_type* types[] = {&ffi_type_pointer, &macros::ffi_type_ulong, &ffi_type_pointer, &ffi_type_sint32,
                         &ffi_type_double};
    ffi_cif cif;
    expect(fatal(eq(ffi_prep_cif_var(&cif, FFI_DEFAULT_ABI, 3, 5, &ffi_type_sint32, types), FFI_OK)));
    char buffer[64] = {};
    char* out = buffer;
    unsigned long size = sizeof buffer;
    const char* format = "%d-%.2f";
    int number = 42;
    double ratio = 2.5;
    void* values[] = {&out, &size, &format, &number, &ratio};
    ffi_arg written = 0;
    ffi_call(&cif, macros::FFI_FN(std::snprintf), &written, values);
    expect(eq(std::string(buffer), std::string("42-2.50")));
    expect(eq(static_cast<int>(written), 7));
}};

UTest closure{"a closure is a function qsort calls", tag{"libffi"}, [] {
    ffi_type* types[] = {&ffi_type_pointer, &ffi_type_pointer};
    ffi_cif cif;
    expect(fatal(eq(ffi_prep_cif(&cif, FFI_DEFAULT_ABI, 2, &ffi_type_sint32, types), FFI_OK)));
    void* code = nullptr;
    auto* made = static_cast<ffi_closure*>(ffi_closure_alloc(sizeof(ffi_closure), &code));
    expect(fatal(made != nullptr));
    int direction = -1;
    expect(fatal(eq(ffi_prep_closure_loc(made, &cif, order, &direction, code), FFI_OK)));
    int values[] = {3, 1, 4, 1, 5, 9, 2, 6};
    std::qsort(values, 8, sizeof(int), reinterpret_cast<int (*)(const void*, const void*)>(code));
    expect(std::is_sorted(values, values + 8, [](int a, int b) { return a > b; }));
    expect(macros::FFI_CL(made) == static_cast<void*>(made));
    ffi_closure_free(made);
}};

UTest errors{"an ABI out of range is refused", tag{"libffi"}, [] {
    ffi_cif cif;
    expect(eq(ffi_prep_cif(&cif, FFI_LAST_ABI, 0, &ffi_type_void, nullptr), FFI_BAD_ABI));
}};
