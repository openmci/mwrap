// The built library of compat.sokol through upstream's headers: every one of the eight is included and called, with
// no window, GL context or audio device.
#include <cstring>

#include <sokol_gfx.h>
#include <sokol_app.h>
#include <sokol_glue.h>
#include <sokol_audio.h>
#include <sokol_time.h>
#include <sokol_log.h>
#include <sokol_fetch.h>
#include <sokol_args.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

// Referenced through volatile pointers: the implementations have to be linked, with what they are linked against,
// though nothing calls them.
void (*volatile run_app)(const sapp_desc*) = &sapp_run;
void (*volatile setup_gfx)(const sg_desc*) = &sg_setup;
void (*volatile setup_audio)(const saudio_desc*) = &saudio_setup;
sg_environment (*volatile environment)(void) = &sglue_environment;

UTest compat_linked{"the implementations are linked", tag{"compat"}, [] {
    expect(run_app != nullptr && setup_gfx != nullptr && setup_audio != nullptr && environment != nullptr);
    expect(!sg_isvalid());
    expect(!sapp_isvalid());
    expect(!saudio_isvalid());
}};

UTest compat_time{"time", tag{"compat"}, [] {
    stm_setup();
    const uint64_t start = stm_now();
    expect(stm_since(start) >= 1);
    expect(stm_us(2500) == 2.5);
}};

UTest compat_arguments{"arguments", tag{"compat"}, [] {
    char name[] = "app";
    char pair[] = "width=640";
    char* arguments[] = {name, pair};
    sargs_desc description = {};
    description.argc = 2;
    description.argv = arguments;
    sargs_setup(&description);
    expect(sargs_isvalid());
    expect(std::strcmp(sargs_value("width"), "640") == 0);
    sargs_shutdown();
}};

UTest compat_streaming{"streaming", tag{"compat"}, [] {
    sfetch_desc_t description = {};
    description.logger.func = slog_func;
    sfetch_setup(&description);
    expect(sfetch_valid());
    expect(sfetch_max_path() > 0);
    sfetch_shutdown();
    expect(!sfetch_valid());
}};
