// Source exposure: mixed (the pinned image listing; the accepted headers bsshader/BSComputeShader_1589d80.h, unmapped/support/ID3D11Device.h and bscore/MemoryManager.h, labelled there).
// Code origin: adapted from the accepted unit of 0x100fc10 (bsshader/Renderer_100fc10.cpp).
// SPDX-License-Identifier: CC0-1.0
// kComputeShaderMark, GetByteCode10102d0, SetGroupSize10102d0, kBytesPerRegister, a_shader, a_buffer, a_data, a_size, a_registers: GUESS(low)
// BSGraphics::g_device, g_spareConstants33353f0: GUESS(low); the first as in bsshader/Renderer_100fc10.h, which cannot stand beside the renderer used here
// BSGraphics::ComputeShader, BSGraphics::Renderer, BSGraphics::Renderer::Function10102d0, BSComputeShader, ShaderFile1589d80: from bsshader/BSComputeShader_1589d80.h and what it includes, labelled there
// ID3D11Device, CreateComputeShader: from unmapped/support/ID3D11Device.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// computeShader, mark, registers: GUESS(low)
// Allocate, Instance: from bscore/MemoryManager.h, labelled there
// Read, bValid: from bssystem/BSIOStreamTraits.h, labelled there
// a_file, byteCodeSize, constantTable, id, shader, traits, unk08, unk10, unk18, unk28, unk30, unk38, unk48, unk50, unk58: from bsshader/BSComputeShader_1589d80.h, labelled there
// a_owner: from bsshader/Renderer_1564e30.h, labelled there
// size: from unmapped/support/ID3D11Device.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsshader/BSComputeShader_1589d80.h"
#include "bsshader/Renderer_1564e30.h"
#include "unmapped/support/ID3D11Device.h"

// Memory that takes the constants of a group without a buffer.
extern std::uint8_t g_spareConstants33353f0[];  // external: 0x33353f0

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // external: 0x3330190
}

// The byte code follows the shader in the same block of memory.
inline std::uint8_t* GetByteCode10102d0(BSGraphics::ComputeShader* a_shader)
{
    return reinterpret_cast<std::uint8_t*>(a_shader + 1);
}

// A shader register holds four numbers of four bytes.
constexpr std::uint32_t kBytesPerRegister = 16;

// Notes how many bytes a group of constants takes. A group without any has no buffer and writes to spare memory.
inline void SetGroupSize10102d0(std::uint64_t& a_buffer, std::uint64_t& a_data, std::uint32_t& a_size, std::uint8_t a_registers)
{
    if (a_registers != 0) {
        a_size = a_registers * kBytesPerRegister;
    } else {
        a_buffer = 0;
        a_data = reinterpret_cast<std::uint64_t>(g_spareConstants33353f0);
        a_size = 0;
    }
}
