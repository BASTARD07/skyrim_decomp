// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: moved out of bsshader/Renderer_100fc10.h, so that a unit with another view of the stream classes can include it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::ConstantGroup, buffer, data, BSGraphics::VertexShader, id, shader, byteCodeSize, constantBuffers, shaderDesc, constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Buffer, ID3D11VertexShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstantGroup::Bind, VertexShader::GetByteCode, a_pool, a_index: GUESS(low); names chosen here
// g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0, g_spareConstants3334ab0: GUESS(low); the merged unmapped/support/FreeFunction_10130f0.h has the first three as g_table<address> without a type
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11Buffer;
struct ID3D11VertexShader;

// Shared constant buffers for each of the three groups of a vertex shader. Place 0 stands for no buffer.
extern ID3D11Buffer* g_constantBuffers3331ab0[20];  // external: 0x3331ab0
extern ID3D11Buffer* g_constantBuffers3331b50[10];  // external: 0x3331b50
extern ID3D11Buffer* g_constantBuffers3331ba0[28];  // external: 0x3331ba0

// Memory that takes the constants of a group without a buffer.
extern std::uint8_t g_spareConstants3334ab0[];  // external: 0x3334ab0

namespace BSGraphics
{
    // One group of shader constants: the buffer on the device and the memory they are written to.
    struct ConstantGroup
    {
        // Takes a shared buffer. A group without one writes its constants to spare memory.
        void Bind(ID3D11Buffer* const* a_pool, std::uint8_t a_index)
        {
            if (a_index != 0) {
                buffer = a_pool[a_index];
            } else {
                buffer = nullptr;
                data = g_spareConstants3334ab0;
            }
        }

        ID3D11Buffer* buffer;  // 00
        void*         data;    // 08
    };
    static_assert(sizeof(ConstantGroup) == 0x10, "ConstantGroup size");

    // A vertex shader. Its byte code follows it in the same block of memory.
    struct VertexShader
    {
        std::uint8_t*       GetByteCode() { return reinterpret_cast<std::uint8_t*>(this + 1); }
        const std::uint8_t* GetByteCode() const { return reinterpret_cast<const std::uint8_t*>(this + 1); }

        std::uint32_t       id;                  // 00
        ID3D11VertexShader* shader;              // 08
        std::uint32_t       byteCodeSize;        // 10
        ConstantGroup       constantBuffers[3];  // 18
        std::uint64_t       shaderDesc;          // 48
        std::int8_t         constantTable[20];   // 50
    };
    static_assert(offsetof(VertexShader, constantBuffers) == 0x18, "VertexShader::constantBuffers offset");
    static_assert(offsetof(VertexShader, constantTable) == 0x50, "VertexShader::constantTable offset");
    static_assert(sizeof(VertexShader) == 0x68, "VertexShader size");
}
