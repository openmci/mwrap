// compat.tinycc through libtcc.h: C compiled to memory and run, with the runtime files the library carries.
#include <elf.h>  // the system's: the package's source tree, which has its own elf.h, is not exported
#include <libtcc.h>
#if __has_include(<tcc.h>) || __has_include(<tccdefs_.h>)
#error "compat.tinycc exports libtcc.h only"
#endif

#include <cstdio>
#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

void collect(void* to, const char* message) { *static_cast<std::string*>(to) += message; }

struct Compiler {
    std::string log;
    TCCState* state = tcc_new();
    explicit Compiler(int output = TCC_OUTPUT_MEMORY) {
        tcc_set_error_func(state, &log, collect);
        tcc_set_output_type(state, output);
    }
    ~Compiler() { tcc_delete(state); }
    template <class F>
    F* symbol(const char* name) { return reinterpret_cast<F*>(tcc_get_symbol(state, name)); }
};

extern "C" int host_twice(int x) { return 2 * x; }

}  // namespace

UTest tinycc_memory{"a function compiled to memory", tag{"compat.tinycc"}, [] {
    Compiler c;
    expect(fatal(tcc_compile_string(c.state, "int add(int a, int b) { return a + b; }") == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* add = c.symbol<int(int, int)>("add");
    expect(fatal(add != nullptr));
    expect(eq(add(2, 40), 42));
    expect(eq(c.log, std::string{}));
}};

UTest tinycc_runtime{"tcc's own headers and runtime", tag{"compat.tinycc"}, [] {
    Compiler c;
    const char* source = R"(
        #include <stdarg.h>
        #include <stdatomic.h>
        #include <stdbool.h>
        #include <stddef.h>
        #include <float.h>
        struct pair { char c; double d; };
        static int sum(int n, ...) {
            va_list ap; va_start(ap, n);
            double t = 0;
            for (int i = 0; i < n; ++i) t += va_arg(ap, double);
            va_end(ap);
            return (int)t;
        }
        unsigned long long to_u64(double d) { return (unsigned long long)d; }  /* libtcc1 */
        int all(void) {
            atomic_int a = 1;
            atomic_fetch_add(&a, 2);                                           /* atomic.S, stdatomic.c */
            bool ok = offsetof(struct pair, d) == sizeof(double) && DBL_DIG == 15;
            int n = __builtin_popcount(0xff);
            return ok ? sum(3, 10.0, 20.0, 9.0) + atomic_load(&a) + n : -1;
        }
    )";
    expect(fatal(tcc_compile_string(c.state, source) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    expect(eq(c.log, std::string{}));
    auto* all = c.symbol<int()>("all");
    auto* to_u64 = c.symbol<unsigned long long(double)>("to_u64");
    expect(fatal(all != nullptr && to_u64 != nullptr));
    expect(eq(all(), 39 + 3 + 8));
    expect(eq(to_u64(18446744073709549568.0), 18446744073709549568ull));
}};

UTest tinycc_host{"host symbols and the machine's headers", tag{"compat.tinycc"}, [] {
    Compiler c;
    tcc_define_symbol(c.state, "BASE", "100");
    expect(fatal(tcc_add_symbol(c.state, "host_twice", reinterpret_cast<const void*>(&host_twice)) == 0));
    expect(fatal(tcc_add_library(c.state, "m") == 0));
    expect(fatal(tcc_add_library(c.state, "pthread") == 0));
    const char* source = R"(
        #include <stdio.h>
        #include <string.h>
        #include <math.h>
        int host_twice(int);
        double root(double x) { return sqrt(x); }
        int format(char* out, unsigned long n) {
            snprintf(out, n, "%d", host_twice(BASE));
            return (int)strlen(out);
        }
    )";
    expect(fatal(tcc_compile_string(c.state, source) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* root = c.symbol<double(double)>("root");
    expect(fatal(root != nullptr));
    expect(eq(root(81.0), 9.0));
    auto* format = c.symbol<int(char*, unsigned long)>("format");
    expect(fatal(format != nullptr));
    char out[16];
    expect(eq(format(out, sizeof out), 3));
    expect(eq(std::string(out), std::string("200")));
}};

UTest tinycc_run{"a program with main is run", tag{"compat.tinycc"}, [] {
    Compiler c;
    const char* source = R"(
        #include <stdlib.h>
        static int* out;
        static void at_end(void) { *out += 1; }
        int main(int argc, char** argv) {
            out = (int*)strtoull(argv[1], 0, 16);
            *out = 10 * argc;
            atexit(at_end);
            exit(7);
        }
    )";
    expect(fatal(tcc_compile_string(c.state, source) == 0));
    int seen = 0;
    char address[32];
    std::snprintf(address, sizeof address, "%p", static_cast<void*>(&seen));
    char name[] = "program";
    char* argv[] = {name, address, nullptr};
    expect(eq(tcc_run(c.state, 2, argv), 7));
    expect(eq(seen, 21));
}};

UTest tinycc_object{"an object file written and loaded", tag{"compat.tinycc"}, [] {
    const char* object = "tinycc-compat-test.o";
    {
        Compiler c(TCC_OUTPUT_OBJ);
        expect(fatal(tcc_compile_string(c.state, "int answer(void) { return 42; }") == 0));
        expect(fatal(tcc_output_file(c.state, object) == 0));
    }
    Compiler c;
    expect(fatal(tcc_add_file(c.state, object) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* answer = c.symbol<int()>("answer");
    expect(fatal(answer != nullptr));
    expect(eq(answer(), 42));
    ::remove(object);  // std::remove here makes clang 23.1.3 loop
}};

UTest tinycc_nostdlib{"without the C library", tag{"compat.tinycc"}, [] {
    Compiler c;
    tcc_set_options(c.state, "-nostdlib");
    expect(fatal(tcc_compile_string(c.state, "int square(int x) { return x * x; }") == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* square = c.symbol<int(int)>("square");
    expect(fatal(square != nullptr));
    expect(eq(square(12), 144));
}};

UTest tinycc_errors{"errors reach the callback", tag{"compat.tinycc"}, [] {
    Compiler c;
    expect(eq(tcc_compile_string(c.state, "int broken( { return 0; }"), -1));
    expect(c.log.find("error:") != std::string::npos);
}};
