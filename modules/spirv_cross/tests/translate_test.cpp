// The C++ interface: reflect the shader's resources and translate it to GLSL, HLSL and MSL.
#include <cstdint>
#include <array>
#include "shader.hpp"

import std;
import mcpplibs.mwrap.spirv_cross;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
bool contains(const std::string& text, std::string_view part) { return text.find(part) != std::string::npos; }
}  // namespace

UTest reflection{"the storage buffer and the entry point are found", tag{"reflect"}, [] {
    spirv_cross::Compiler compiler(kShader.data(), kShader.size());
    const spirv_cross::ShaderResources resources = compiler.get_shader_resources();
    expect(fatal(eq(resources.storage_buffers.size(), std::size_t{1})));
    const auto id = resources.storage_buffers[0].id;
    expect(eq(compiler.get_decoration(id, spv::DecorationBinding), 3u));
    expect(eq(compiler.get_decoration(id, spv::DecorationDescriptorSet), 0u));
    const auto entries = compiler.get_entry_points_and_stages();
    expect(fatal(eq(entries.size(), std::size_t{1})));
    expect(eq(entries[0].name, std::string("main")));
    expect(entries[0].execution_model == spv::ExecutionModelGLCompute);
    expect(eq(compiler.get_execution_mode_argument(spv::ExecutionModeLocalSize, 0), 1u));
}};

UTest glsl{"GLSL 450", tag{"translate"}, [] {
    spirv_cross::CompilerGLSL compiler(kShader.data(), kShader.size());
    spirv_cross::CompilerGLSL::Options options;
    options.version = 450;
    compiler.set_common_options(options);
    const std::string source = compiler.compile();
    expect(contains(source, "#version 450")) << source;
    expect(contains(source, "local_size_x = 1")) << source;
    expect(contains(source, "binding = 3")) << source;
    expect(contains(source, "= 42.0")) << source;
}};

UTest hlsl{"HLSL", tag{"translate"}, [] {
    spirv_cross::CompilerHLSL compiler(kShader.data(), kShader.size());
    spirv_cross::CompilerHLSL::Options options;
    options.shader_model = 50;
    compiler.set_hlsl_options(options);
    const std::string source = compiler.compile();
    expect(contains(source, "[numthreads(1, 1, 1)]")) << source;
    expect(contains(source, "register(u3)")) << source;
}};

UTest msl{"Metal", tag{"translate"}, [] {
    spirv_cross::CompilerMSL compiler(kShader.data(), kShader.size());
    // By default the Metal buffer indices are numbered in order; this keeps the SPIR-V binding.
    spirv_cross::CompilerMSL::Options options;
    options.enable_decoration_binding = true;
    compiler.set_msl_options(options);
    const std::string source = compiler.compile();
    expect(contains(source, "kernel void main0")) << source;
    expect(contains(source, "[[buffer(3)]]")) << source;
    expect(eq(mcpplibs::mwrap::spirv_cross::kPushConstDescSet, ~0u));
}};

UTest json{"reflection as JSON, and the C++ backend", tag{"reflect"}, [] {
    spirv_cross::CompilerReflection reflect(kShader.data(), kShader.size());
    const std::string text = reflect.compile();
    expect(contains(text, "\"entryPoints\"")) << text;
    expect(contains(text, "\"ssbos\"")) << text;
    spirv_cross::CompilerCPP cpp(kShader.data(), kShader.size());
    expect(contains(cpp.compile(), "namespace Impl"));
}};

UTest malformed{"a module that is not SPIR-V is a CompilerError", tag{"error"}, [] {
    const std::array<std::uint32_t, 5> broken{0xdeadbeef, 0, 0, 0, 0};
    expect(throws<spirv_cross::CompilerError>([&] {
        spirv_cross::Compiler compiler(broken.data(), broken.size());
    }));
}};
