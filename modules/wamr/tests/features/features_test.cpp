// WAMR's features through the collection: the built-in libc, WASI, stopping a running module from another thread
// and an instruction limit; with the software bound checks of no-hw-bound-check.
#include <fcntl.h>
#include <unistd.h>

#include <chrono>
#include <cstddef>
#include <cstdint>
#include <fstream>
#include <iterator>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

import mcpplibs.mwrap.wamr;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

// (import "env" "strlen") (data 16 "hello\0") length() = strlen(16)
constexpr std::uint8_t builtin[] = {
    0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00, 0x01, 0x0a, 0x02, 0x60, 0x01, 0x7f, 0x01, 0x7f,
    0x60, 0x00, 0x01, 0x7f, 0x02, 0x0e, 0x01, 0x03, 0x65, 0x6e, 0x76, 0x06, 0x73, 0x74, 0x72, 0x6c,
    0x65, 0x6e, 0x00, 0x00, 0x03, 0x02, 0x01, 0x01, 0x05, 0x03, 0x01, 0x00, 0x01, 0x07, 0x13, 0x02,
    0x06, 0x6c, 0x65, 0x6e, 0x67, 0x74, 0x68, 0x00, 0x01, 0x06, 0x6d, 0x65, 0x6d, 0x6f, 0x72, 0x79,
    0x02, 0x00, 0x0a, 0x08, 0x01, 0x06, 0x00, 0x41, 0x10, 0x10, 0x00, 0x0b, 0x0b, 0x0c, 0x01, 0x00,
    0x41, 0x10, 0x0b, 0x06, 0x68, 0x65, 0x6c, 0x6c, 0x6f, 0x00};
// (import "wasi_snapshot_preview1" "fd_write") greet() = fd_write(1, iovec at 0, 1, 32)
constexpr std::uint8_t wasi[] = {
    0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00, 0x01, 0x0d, 0x02, 0x60, 0x04, 0x7f, 0x7f, 0x7f,
    0x7f, 0x01, 0x7f, 0x60, 0x00, 0x01, 0x7f, 0x02, 0x23, 0x01, 0x16, 0x77, 0x61, 0x73, 0x69, 0x5f,
    0x73, 0x6e, 0x61, 0x70, 0x73, 0x68, 0x6f, 0x74, 0x5f, 0x70, 0x72, 0x65, 0x76, 0x69, 0x65, 0x77,
    0x31, 0x08, 0x66, 0x64, 0x5f, 0x77, 0x72, 0x69, 0x74, 0x65, 0x00, 0x00, 0x03, 0x02, 0x01, 0x01,
    0x05, 0x03, 0x01, 0x00, 0x01, 0x07, 0x12, 0x02, 0x05, 0x67, 0x72, 0x65, 0x65, 0x74, 0x00, 0x01,
    0x06, 0x6d, 0x65, 0x6d, 0x6f, 0x72, 0x79, 0x02, 0x00, 0x0a, 0x0e, 0x01, 0x0c, 0x00, 0x41, 0x01,
    0x41, 0x00, 0x41, 0x01, 0x41, 0x20, 0x10, 0x00, 0x0b, 0x0b, 0x18, 0x01, 0x00, 0x41, 0x00, 0x0b,
    0x12, 0x08, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x00, 0x00, 0x66, 0x72, 0x6f, 0x6d, 0x20, 0x77, 0x61,
    0x73, 0x69, 0x0a};
// spin() = loop br 0
constexpr std::uint8_t spinning[] = {
    0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00, 0x01, 0x04, 0x01, 0x60, 0x00, 0x00, 0x03, 0x02,
    0x01, 0x00, 0x07, 0x08, 0x01, 0x04, 0x73, 0x70, 0x69, 0x6e, 0x00, 0x00, 0x0a, 0x09, 0x01, 0x07,
    0x00, 0x03, 0x40, 0x0c, 0x00, 0x0b, 0x0b};

struct loaded {
    std::vector<std::uint8_t> bytes;
    char error[128] = {};
    wasm_module_t code = nullptr;
    wasm_module_inst_t instance = nullptr;
    wasm_exec_env_t env = nullptr;

    template <std::size_t N>
    explicit loaded(const std::uint8_t (&wasm)[N]) : bytes(wasm, wasm + N) {
        code = wasm_runtime_load(bytes.data(), static_cast<std::uint32_t>(N), error, sizeof error);
    }
    bool instantiate() {
        if (code == nullptr) return false;
        instance = wasm_runtime_instantiate(code, 8192, 8192, error, sizeof error);
        if (instance != nullptr) env = wasm_runtime_create_exec_env(instance, 8192);
        return env != nullptr;
    }
    bool call(const char* name, std::uint32_t* result) {
        wasm_function_inst_t function = wasm_runtime_lookup_function(instance, name);
        return function != nullptr && wasm_runtime_call_wasm(env, function, 0, result);
    }
    std::string_view exception() const {
        const char* text = wasm_runtime_get_exception(instance);
        return text == nullptr ? std::string_view{} : std::string_view{text};
    }
    ~loaded() {
        if (env != nullptr) wasm_runtime_destroy_exec_env(env);
        if (instance != nullptr) wasm_runtime_deinstantiate(instance);
        if (code != nullptr) wasm_runtime_unload(code);
    }
};

UTest libc{"libc-builtin: the guest calls strlen of the runtime", tag{"features"}, [] {
    expect(fatal(wasm_runtime_init()));
    {
        loaded guest(builtin);
        expect(fatal(guest.instantiate()));
        std::uint32_t result[1] = {0};
        expect(guest.call("length", result));
        expect(eq(result[0], 5u));
    }
    wasm_runtime_destroy();
}};

UTest system_interface{"libc-wasi: the guest writes to the standard output it was given", tag{"features"}, [] {
    expect(fatal(wasm_runtime_init()));
    const int file = open("wamr-wasi-output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0600);
    {
        loaded guest(wasi);
        expect(fatal(guest.code != nullptr));
        wasm_runtime_set_wasi_args_ex(guest.code, nullptr, 0, nullptr, 0, nullptr, 0, nullptr, 0, -1, file, -1);
        expect(fatal(guest.instantiate()));
        std::uint32_t result[1] = {1};
        expect(guest.call("greet", result));
        expect(eq(result[0], 0u));
    }
    wasm_runtime_destroy();
    close(file);
    std::ifstream stream("wamr-wasi-output.txt");
    const std::string written{std::istreambuf_iterator<char>(stream), std::istreambuf_iterator<char>()};
    expect(eq(written, std::string{"from wasi\n"}));
    unlink("wamr-wasi-output.txt");
}};

UTest limit{"instruction-metering stops a module that does not end", tag{"features"}, [] {
    expect(fatal(wasm_runtime_init()));
    {
        loaded guest(spinning);
        expect(fatal(guest.instantiate()));
        wasm_runtime_set_instruction_count_limit(guest.env, 1000);
        expect(!guest.call("spin", nullptr));
        expect(guest.exception().find("instruction limit") != std::string_view::npos);
    }
    wasm_runtime_destroy();
}};

UTest stopping{"thread-mgr: another thread stops a module that does not end", tag{"features"}, [] {
    expect(fatal(wasm_runtime_init()));
    {
        loaded guest(spinning);
        expect(fatal(guest.instantiate()));
        std::thread stopper([&] {
            std::this_thread::sleep_for(std::chrono::milliseconds(200));
            wasm_runtime_terminate(guest.instance);
        });
        expect(!guest.call("spin", nullptr));
        stopper.join();
        expect(guest.exception().find("terminated") != std::string_view::npos);
    }
    wasm_runtime_destroy();
}};
