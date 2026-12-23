// C compiled from strings at run time: functions called, a program run, a host function and host data given to
// the compiled code, an object file written and loaded again, symbols listed, errors reported.
#include <cstdio>
#include <string>

import mcpplibs.mwrap.tinycc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::tinycc::macros;

namespace {
void collect(void* to, const char* message) { *static_cast<std::string*>(to) += message; }

struct compiler {
    std::string log;
    TCCState* state = tcc_new();
    explicit compiler(int output = TCC_OUTPUT_MEMORY) {
        tcc_set_error_func(state, &log, collect);
        tcc_set_output_type(state, output);
    }
    ~compiler() { tcc_delete(state); }
    template <class F>
    F* symbol(const char* name) { return reinterpret_cast<F*>(tcc_get_symbol(state, name)); }
};

extern "C" int host_twice(int x) { return 2 * x; }
}  // namespace

UTest tinycc_memory{"functions compiled to memory, with tcc's headers and runtime", tag{"tinycc"}, [] {
    compiler c;
    const char* source = R"(
        #include <stdarg.h>
        int sum(int n, ...) {
            va_list ap; va_start(ap, n);
            int t = 0;
            while (n--) t += va_arg(ap, int);
            va_end(ap);
            return t;
        }
        unsigned long long to_u64(double d) { return (unsigned long long)d; }
    )";
    expect(fatal(tcc_compile_string(c.state, source) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    expect(eq(c.log, std::string{}));
    auto* sum = c.symbol<int(int, ...)>("sum");
    auto* to_u64 = c.symbol<unsigned long long(double)>("to_u64");
    expect(fatal(sum != nullptr && to_u64 != nullptr));
    expect(eq(sum(3, 1, 2, 39), 42));
    expect(eq(to_u64(1e19), 10000000000000000000ull));

    std::string names;
    tcc_list_symbols(c.state, &names, [](void* to, const char* name, const void*) {
        *static_cast<std::string*>(to) += std::string(name) + " ";
    });
    expect(names.find("sum ") != std::string::npos);
    expect(names.find("to_u64 ") != std::string::npos);
}};

UTest tinycc_host{"host symbols, definitions and the machine's headers", tag{"tinycc"}, [] {
    compiler c;
    int counter = 0;
    tcc_define_symbol(c.state, "BASE", "100");
    expect(fatal(tcc_add_symbol(c.state, "host_twice", reinterpret_cast<const void*>(&host_twice)) == 0));
    expect(fatal(tcc_add_symbol(c.state, "host_counter", &counter) == 0));
    const char* source = R"(
        #include <stdio.h>
        int host_twice(int);
        extern int host_counter;
        void format(char* out, unsigned long n) {
            host_counter += 1;
            snprintf(out, n, "%d", host_twice(BASE));
        }
    )";
    expect(fatal(tcc_compile_string(c.state, source) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* format = c.symbol<void(char*, unsigned long)>("format");
    expect(fatal(format != nullptr));
    char out[16];
    format(out, sizeof out);
    expect(eq(std::string(out), std::string("200")));
    expect(eq(counter, 1));
}};

UTest tinycc_run{"a program with main is run, and leaves through exit", tag{"tinycc"}, [] {
    compiler c;
    expect(fatal(tcc_set_options(c.state, "-Wall") == 0));
    expect(fatal(tcc_compile_string(c.state, "#include <stdlib.h>\n"
                                             "int main(int argc, char** argv) { exit(argc + argv[1][0]); }") == 0));
    char program[] = "program";
    char argument[] = "A";
    char* argv[] = {program, argument, nullptr};
    expect(eq(tcc_run(c.state, 2, argv), 2 + 'A'));
}};

UTest tinycc_object{"an object file is written and loaded again", tag{"tinycc"}, [] {
    const char* object = "tinycc-module-test.o";
    {
        compiler c(TCC_OUTPUT_OBJ);
        expect(fatal(tcc_compile_string(c.state, "int answer(void) { return 42; }") == 0));
        expect(fatal(tcc_output_file(c.state, object) == 0));
    }
    compiler c;
    expect(fatal(tcc_add_file(c.state, object) == 0));
    expect(fatal(tcc_relocate(c.state) == 0));
    auto* answer = c.symbol<int()>("answer");
    expect(fatal(answer != nullptr));
    expect(eq(answer(), 42));
    ::remove(object);  // std::remove here makes clang 23.1.3 loop
}};

UTest tinycc_errors{"a syntax error reaches the callback", tag{"tinycc"}, [] {
    compiler c;
    expect(eq(tcc_compile_string(c.state, "int broken( { return 0; }"), -1));
    expect(c.log.find("error:") != std::string::npos);
}};
