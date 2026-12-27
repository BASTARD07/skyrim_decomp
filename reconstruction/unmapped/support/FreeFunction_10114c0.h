// Source exposure: mixed (the pinned image listing; the sources the included headers name; the sources of unmapped/support/FreeFunction_1011620.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1011620 (unmapped/support/FreeFunction_1011620) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ID3D11VertexShader, VertexShader10114c0, Function10114c0, FindBuffer10114c0: GUESS(low)
// g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0: GUESS(low) STANDIN
// id, unk64, shader, byteCodeSize, constantBuffers, vertexDesc, constantTable, byteCode: GUESS(low)
// ConstantGroup1011620, ShaderFile1011620, kBufferGroupCount: from unmapped/support/FreeFunction_1011620.h, labelled there
// a_buffer, a_file, a_group, a_position, a_shader, buffers, count, group, i, padding, position, stream: GUESS(low) STANDIN; placeholder names
// ID3D11Buffer, buffer: from unmapped/support/FreeFunction_1011620.h, labelled there
#pragma once

#include <cstddef>

#include "FreeFunction_1011620.h"

struct ID3D11VertexShader;

// The shared constant buffers of the three groups. The position in its table names a buffer in a file; position 0 means none.
extern ID3D11Buffer* g_constantBuffers3331ab0[20];  // external: 0x3331ab0
extern ID3D11Buffer* g_constantBuffers3331b50[10];  // external: 0x3331b50
extern ID3D11Buffer* g_constantBuffers3331ba0[28];  // external: 0x3331ba0

struct VertexShader10114c0
{
    std::uint32_t        id;                                  // 00
    ID3D11VertexShader*  shader;                              // 08
    std::uint32_t        byteCodeSize;                        // 10
    ConstantGroup1011620 constantBuffers[kBufferGroupCount];  // 18
    std::uint64_t        vertexDesc;                          // 48
    std::int8_t          constantTable[0x14];                 // 50
    std::uint8_t         unk64[0x04];                         // 64
    std::uint8_t         byteCode[1];                         // 68
};
static_assert(offsetof(VertexShader10114c0, constantBuffers) == 0x18, "VertexShader10114c0::constantBuffers offset");
static_assert(offsetof(VertexShader10114c0, byteCode) == 0x68, "VertexShader10114c0::byteCode offset");

// Writes the sizes, id, tables, buffer positions and code of a vertex shader.
void Function10114c0(const VertexShader10114c0* a_shader, ShaderFile1011620* a_file);  // compared: 0x10114c0
