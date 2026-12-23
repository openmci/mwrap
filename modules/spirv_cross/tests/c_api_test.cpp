// The C interface: a context, a parsed module, a GLSL compiler with an option, and an error as a result code.
#include <cstdint>
#include <array>
#include "shader.hpp"

import std;
import mcpplibs.mwrap.spirv_cross;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::spirv_cross::macros;

static_assert(macros::SPVC_C_API_VERSION_MAJOR == 0);

UTest c_api{"translate through spvc_*", tag{"c-api"}, [] {
    unsigned major = 0, minor = 0, patch = 0;
    spvc_get_version(&major, &minor, &patch);
    expect(eq(major, static_cast<unsigned>(macros::SPVC_C_API_VERSION_MAJOR)));
    expect(eq(minor, static_cast<unsigned>(macros::SPVC_C_API_VERSION_MINOR)));

    spvc_context context = nullptr;
    expect(fatal(spvc_context_create(&context) == SPVC_SUCCESS));
    spvc_parsed_ir ir = nullptr;
    expect(fatal(spvc_context_parse_spirv(context, kShader.data(), kShader.size(), &ir) == SPVC_SUCCESS));
    spvc_compiler compiler = nullptr;
    expect(fatal(spvc_context_create_compiler(context, SPVC_BACKEND_GLSL, ir, SPVC_CAPTURE_MODE_TAKE_OWNERSHIP,
                                              &compiler) == SPVC_SUCCESS));
    spvc_compiler_options options = nullptr;
    expect(spvc_compiler_create_compiler_options(compiler, &options) == SPVC_SUCCESS);
    expect(spvc_compiler_options_set_uint(options, SPVC_COMPILER_OPTION_GLSL_VERSION, 450) == SPVC_SUCCESS);
    expect(spvc_compiler_install_compiler_options(compiler, options) == SPVC_SUCCESS);
    const char* source = nullptr;
    expect(fatal(spvc_compiler_compile(compiler, &source) == SPVC_SUCCESS));
    expect(std::string_view(source).contains("binding = 3")) << source;
    expect(spvc_compiler_get_decoration(compiler, 8, SpvDecorationBinding) == 3u);

    const std::array<std::uint32_t, 2> truncated{0x07230203, 0x00010000};
    spvc_parsed_ir bad = nullptr;
    expect(spvc_context_parse_spirv(context, truncated.data(), truncated.size(), &bad) != SPVC_SUCCESS);
    expect(std::string_view(spvc_context_get_last_error_string(context)).size() > 0uz);
    spvc_context_destroy(context);
}};
