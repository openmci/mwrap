// A unit that includes <spirv_cross/spirv_glsl.hpp> and imports the module: every #include before the first import.
#include <spirv_cross/spirv_glsl.hpp>
#include <cstdint>
#include <array>
#include "shader.hpp"

import mcpplibs.mwrap.spirv_cross;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    spirv_cross::CompilerGLSL compiler(kShader.data(), kShader.size());
    spirv_cross::Compiler* base = &compiler;
    expect(base->get_entry_points_and_stages().size() == 1uz);
}};
