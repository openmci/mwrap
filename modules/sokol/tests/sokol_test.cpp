#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

// What of sokol runs without a window, a GL context or an audio device: time, logging, arguments, file streaming and
// the state before setup.
#include <chrono>
#include <thread>
#ifdef _WIN32
#include <io.h>
#define DUP _dup
#define DUP2 _dup2
#define FILENO _fileno
#define CLOSE _close
#else
#include <unistd.h>
#define DUP dup
#define DUP2 dup2
#define FILENO fileno
#define CLOSE close
#endif

import mcpplibs.mwrap.sokol;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sokol::macros;

namespace {

struct Loaded {
    std::string bytes;
    std::vector<std::uint32_t> offsets;
    int tag = 0;
    bool finished = false;
    bool failed = false;
    sfetch_error_t error = SFETCH_ERROR_NO_ERROR;
};

struct UserData {
    Loaded* loaded;
    int tag;
};

void on_response(const sfetch_response_t* response) {
    const UserData* user = static_cast<const UserData*>(response->user_data);
    Loaded& loaded = *user->loaded;
    loaded.tag = user->tag;
    if (response->fetched) {
        loaded.offsets.push_back(response->data_offset);
        loaded.bytes.append(static_cast<const char*>(response->data.ptr), response->data.size);
    }
    if (response->finished) {
        loaded.finished = true;
        loaded.failed = response->failed;
        loaded.error = response->error_code;
    }
}

Loaded load(const char* path, std::size_t buffer_size, std::uint32_t chunk_size) {
    Loaded loaded;
    std::vector<char> buffer(buffer_size);
    const UserData user{&loaded, 42};
    const sfetch_handle_t handle = sfetch_send({.path = path,
                                                .callback = on_response,
                                                .chunk_size = chunk_size,
                                                .buffer = {buffer.data(), buffer.size()},
                                                .user_data = macros::SFETCH_RANGE(user)});
    expect(sfetch_handle_valid(handle));
    for (int i = 0; i < 10000 && !loaded.finished; ++i) {
        sfetch_dowork();
        std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
    return loaded;
}

}  // namespace

// The implementations of the functions that need a display, a context or a device are referenced, not called: they
// have to link.
void (*volatile run_app)(const sapp_desc*) = &sapp_run;
void (*volatile setup_gfx)(const sg_desc*) = &sg_setup;
sg_buffer (*volatile make_buffer)(const sg_buffer_desc*) = &sg_make_buffer;
void (*volatile setup_audio)(const saudio_desc*) = &saudio_setup;
sg_environment (*volatile environment)(void) = &sglue_environment;

UTest sokol_linked{"nothing is set up, and the implementations are linked", tag{"sokol"}, [] {
    expect(!sg_isvalid());
    expect(!sapp_isvalid());
    expect(!saudio_isvalid());
    expect(sg_d3d11_device() == nullptr);
    expect(sg_mtl_device() == nullptr);
    expect(run_app != nullptr && setup_gfx != nullptr && make_buffer != nullptr);
    expect(setup_audio != nullptr && environment != nullptr);
}};

UTest sokol_types{"types, constants and ranges", tag{"sokol"}, [] {
    const float vertices[6] = {0.0f, 0.5f, 0.5f, -0.5f, -0.5f, -0.5f};
    const sg_range range = macros::SG_RANGE(vertices);
    expect(range.ptr == static_cast<const void*>(vertices) && range.size == sizeof(vertices));
    expect(macros::SG_RANGE_REF(vertices).size == sizeof(vertices));
    expect(macros::SAPP_RANGE(vertices).size == sizeof(vertices));
    const sg_buffer_desc description = {.data = range, .label = "triangle"};
    expect(description.data.size == 6 * sizeof(float));
    expect(SG_INVALID_ID == 0);
    expect(SAPP_KEYCODE_ESCAPE == 256);
}};

UTest sokol_time{"time", tag{"sokol"}, [] {
    stm_setup();
    const std::uint64_t start = stm_now();
    std::this_thread::sleep_for(std::chrono::milliseconds(20));
    const double elapsed = stm_ms(stm_since(start));
    expect(ge(elapsed, 15.0));
    expect(lt(elapsed, 60000.0));

    expect(stm_sec(2500000000ULL) == 2.5);
    expect(stm_ms(1500000) == 1.5);
    expect(stm_us(1500) == 1.5);
    expect(stm_ns(7) == 7.0);
    expect(stm_diff(9, 5) == 4);
    expect(stm_diff(5, 9) == 1);  // upstream never returns zero or less
    expect(stm_round_to_common_refresh_rate(16700000) == 16666667);
    expect(stm_round_to_common_refresh_rate(5000000) == 4166667);  // within 1 ms of 240 Hz
    expect(stm_round_to_common_refresh_rate(1000000) == 1000000);  // no common rate
    std::uint64_t last = 0;
    expect(stm_laptime(&last) == 0);
    expect(last != 0);
    expect(stm_laptime(&last) >= 1);
}};

UTest sokol_arguments{"arguments", tag{"sokol"}, [] {
    char program[] = "app";
    char width[] = "width=640";
    char type[] = "type=kc85_4";
    char joystick[] = "joystick=yes";
    char flag[] = "debug";
    char quoted[] = "title='two words'";
    char* arguments[] = {program, width, type, joystick, flag, quoted};
    sargs_setup({.argc = 6, .argv = arguments});
    expect(fatal(sargs_isvalid()));
    expect(eq(sargs_num_args(), 5));
    expect(std::string(sargs_value("width")) == "640");
    expect(sargs_equals("type", "kc85_4"));
    expect(sargs_boolean("joystick"));
    expect(sargs_exists("debug") && sargs_boolean("debug"));
    expect(eq(std::string(sargs_value("title")), std::string("two words")));
    expect(std::string(sargs_value_def("height", "480")) == "480");
    expect(!sargs_exists("height") && sargs_find("height") == -1);
    const int index = sargs_find("type");
    expect(std::string(sargs_key_at(index)) == "type" && std::string(sargs_value_at(index)) == "kc85_4");
    sargs_shutdown();
    expect(!sargs_isvalid());
}};

UTest sokol_fetch{"a file is loaded at once and in chunks", tag{"sokol"}, [] {
    const char* path = "sokol_fetch_test.bin";
    std::string content;
    for (int i = 0; i < 5000; ++i) content.push_back(static_cast<char>('a' + i % 23));
    std::FILE* file = std::fopen(path, "wb");
    expect(fatal(file != nullptr));
    expect(std::fwrite(content.data(), 1, content.size(), file) == content.size());
    std::fclose(file);

    sfetch_setup({.num_channels = 1, .num_lanes = 1, .logger = {.func = slog_func}});
    expect(fatal(sfetch_valid()));

    const Loaded whole = load(path, 8192, 0);
    expect(whole.finished && !whole.failed);
    expect(whole.bytes == content);
    expect(whole.tag == 42);

    const Loaded chunked = load(path, 1024, 1024);
    expect(chunked.finished && !chunked.failed);
    expect(chunked.bytes == content);
    expect(chunked.offsets == std::vector<std::uint32_t>{0, 1024, 2048, 3072, 4096});

    const Loaded small = load(path, 16, 0);
    expect(small.finished && small.failed);
    expect(small.error == SFETCH_ERROR_BUFFER_TOO_SMALL);

    const Loaded missing = load("sokol_fetch_no_such_file.bin", 16, 0);
    expect(missing.finished && missing.failed);
    expect(missing.error == SFETCH_ERROR_FILE_NOT_FOUND);

    sfetch_shutdown();
    ::remove(path);
}};

UTest sokol_log{"the log function writes its line to stderr", tag{"sokol"}, [] {
    const char* path = "sokol_log_test.txt";
    std::fflush(stderr);
    const int saved = DUP(FILENO(stderr));
    std::FILE* sink = std::fopen(path, "wb");
    expect(fatal(sink != nullptr && saved >= 0));
    DUP2(FILENO(sink), FILENO(stderr));
    slog_func("sg", 2, 7, "something is odd", 42, "shader.c", nullptr);
    std::fflush(stderr);
    DUP2(saved, FILENO(stderr));
    CLOSE(saved);
    std::fclose(sink);

    std::FILE* file = std::fopen(path, "rb");
    expect(fatal(file != nullptr));
    char text[512] = {};
    const std::size_t size = std::fread(text, 1, sizeof(text) - 1, file);
    std::fclose(file);
    ::remove(path);
    const std::string line(text, size);
    expect(line.find("[sg][warning][id:7]") != std::string::npos);
    expect(line.find("shader.c") != std::string::npos && line.find("42") != std::string::npos);
    expect(line.find("something is odd") != std::string::npos);
}};
