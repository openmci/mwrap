// A compute shader in SPIR-V 1.0, written word by word: it stores 42.0 in a float of a storage buffer at
// descriptor set 0, binding 3. Include after <cstdint> and <array>.
#pragma once

inline constexpr std::array<std::uint32_t, 93> kShader{
    // Magic, version, generator, bound, schema.
    0x07230203, 0x00010000, 0, 15, 0,
    0x00020011, 1,                             // OpCapability Shader
    0x0003000E, 0, 1,                          // OpMemoryModel Logical GLSL450
    0x0005000F, 5, 4, 0x6E69616D, 0,           // OpEntryPoint GLCompute %4 "main"
    0x00060010, 4, 17, 1, 1, 1,                // OpExecutionMode %4 LocalSize 1 1 1
    0x00040005, 8, 0x61746164, 0,              // OpName %8 "data"
    0x00030047, 6, 3,                          // OpDecorate %6 BufferBlock
    0x00050048, 6, 0, 35, 0,                   // OpMemberDecorate %6 0 Offset 0
    0x00040047, 8, 34, 0,                      // OpDecorate %8 DescriptorSet 0
    0x00040047, 8, 33, 3,                      // OpDecorate %8 Binding 3
    0x00020013, 2,                             // %2 = OpTypeVoid
    0x00030021, 3, 2,                          // %3 = OpTypeFunction %2
    0x00030016, 5, 32,                         // %5 = OpTypeFloat 32
    0x0003001E, 6, 5,                          // %6 = OpTypeStruct %5
    0x00040020, 7, 2, 6,                       // %7 = OpTypePointer Uniform %6
    0x0004003B, 7, 8, 2,                       // %8 = OpVariable %7 Uniform
    0x00040015, 9, 32, 1,                      // %9 = OpTypeInt 32 1
    0x0004002B, 9, 10, 0,                      // %10 = OpConstant %9 0
    0x0004002B, 5, 11, 0x42280000,             // %11 = OpConstant %5 42.0
    0x00040020, 12, 2, 5,                      // %12 = OpTypePointer Uniform %5
    0x00050036, 2, 4, 0, 3,                    // %4 = OpFunction %2 None %3
    0x000200F8, 13,                            // %13 = OpLabel
    0x00050041, 12, 14, 8, 10,                 // %14 = OpAccessChain %12 %8 %10
    0x0003003E, 14, 11,                        // OpStore %14 %11
    0x000100FD,                                // OpReturn
    0x00010038,                                // OpFunctionEnd
};
