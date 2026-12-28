// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function154d120, Shader_154d120, ShadowState_154d120, MapTechnique_154d120, ClearTexture_154d120, Finalize_1579240, g_shadowState_154d120: GUESS(low) STANDIN
// unk00, unk90, flags94, dirtyFlags00, textureDirtyFlags04, unk08, depthMode88, depthPrev8C, alphaBlend90, alphaExtra94, unk98, cullMode9C, unkA0, alphaTestA8, unkAC, textures140, a_code, a_slot, a_shader, a_technique: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Shader_154d120
{
    std::uint64_t unk00[18];  // 00
    std::uint32_t unk90;      // 90
    std::uint32_t flags94;    // 94
};
static_assert(offsetof(Shader_154d120, flags94) == 0x94, "Shader_154d120::flags94 offset");

struct ShadowState_154d120
{
    std::uint32_t dirtyFlags00;         // 00
    std::uint32_t textureDirtyFlags04;  // 04
    std::uint32_t unk08[32];            // 08
    std::uint32_t depthMode88;          // 88
    std::uint32_t depthPrev8C;          // 8C
    std::uint32_t alphaBlend90;         // 90
    std::uint32_t alphaExtra94;         // 94
    std::uint32_t unk98;                // 98
    std::uint32_t cullMode9C;           // 9C
    std::uint32_t unkA0[2];             // A0
    std::uint32_t alphaTestA8;          // A8
    std::uint32_t unkAC[37];            // AC
    void*         textures140[12];      // 140
};
static_assert(offsetof(ShadowState_154d120, textureDirtyFlags04) == 0x04, "ShadowState_154d120::textureDirtyFlags04 offset");
static_assert(offsetof(ShadowState_154d120, depthMode88) == 0x88, "ShadowState_154d120::depthMode88 offset");
static_assert(offsetof(ShadowState_154d120, depthPrev8C) == 0x8C, "ShadowState_154d120::depthPrev8C offset");
static_assert(offsetof(ShadowState_154d120, alphaBlend90) == 0x90, "ShadowState_154d120::alphaBlend90 offset");
static_assert(offsetof(ShadowState_154d120, alphaExtra94) == 0x94, "ShadowState_154d120::alphaExtra94 offset");
static_assert(offsetof(ShadowState_154d120, cullMode9C) == 0x9C, "ShadowState_154d120::cullMode9C offset");
static_assert(offsetof(ShadowState_154d120, alphaTestA8) == 0xA8, "ShadowState_154d120::alphaTestA8 offset");
static_assert(offsetof(ShadowState_154d120, textures140) == 0x140, "ShadowState_154d120::textures140 offset");

extern ShadowState_154d120 g_shadowState_154d120;

// Maps special technique identifiers and rebases all remaining values.
inline std::uint32_t MapTechnique_154d120(std::uint32_t a_code)
{
    switch (a_code) {
    case 0x5C00006Bu:
        return 0x5800u;
    case 0x5C00006Cu:
        return 0x5801u;
    case 0x5C00006Du:
    case 0x5C00006Fu:
        return 0x5000u;
    case 0x5C00006Eu:
    case 0x5C000070u:
        return 0x5001u;
    default:
        return a_code - 0x5C000071u;
    }
}

// Clears one bound texture slot in the shadow state and marks its dirty bit.
inline void ClearTexture_154d120(std::uint32_t a_slot)
{
    if (g_shadowState_154d120.textures140[a_slot] != nullptr) {
        g_shadowState_154d120.textures140[a_slot] = nullptr;
        g_shadowState_154d120.textureDirtyFlags04 |= (1u << a_slot);
    }
}

void Finalize_1579240(Shader_154d120* a_shader);  // callee: 0x1579240

void Function154d120(Shader_154d120* a_shader, std::uint32_t a_technique);  // compared: 0x154d120
