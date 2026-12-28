// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154d120 Function154d120
// Adapted bodies: none.
#include "FreeFunction_154d120.h"

// Resets renderer shadow state and shader texture bindings after a lighting technique pass.
void Function154d120(Shader_154d120* a_shader, std::uint32_t a_technique)
{
    const std::uint32_t mapped = MapTechnique_154d120(a_technique);
    const std::uint32_t mode = (mapped >> 11) & 0xFu;

    if (g_shadowState_154d120.cullMode9C != 1u) {
        g_shadowState_154d120.cullMode9C = 1u;
        g_shadowState_154d120.dirtyFlags00 |= 0x20u;
    }

    if (mode != 9u) {
        if (g_shadowState_154d120.alphaBlend90 != 0u || g_shadowState_154d120.alphaExtra94 != 0xFFu) {
            g_shadowState_154d120.alphaBlend90 = 0u;
            g_shadowState_154d120.alphaExtra94 = 0xFFu;
            g_shadowState_154d120.dirtyFlags00 |= 0x8u;
        }
    }

    const std::uint32_t clamped = (mode < 8u) ? mode : 0u;
    if (clamped != 0u) {
        if (g_shadowState_154d120.alphaTestA8 != 0u) {
            g_shadowState_154d120.alphaTestA8 = 0u;
            g_shadowState_154d120.dirtyFlags00 |= (1u << 7);
        }
    }

    if (g_shadowState_154d120.depthMode88 != 3u) {
        g_shadowState_154d120.depthMode88 = 3u;
        if (g_shadowState_154d120.depthPrev8C != 3u) {
            g_shadowState_154d120.dirtyFlags00 |= 0x4u;
        } else {
            g_shadowState_154d120.dirtyFlags00 &= ~0x4u;
        }
    }

    if ((a_shader->flags94 & 0x4u) != 0u) {
        ClearTexture_154d120(0u);
        ClearTexture_154d120(3u);
        ClearTexture_154d120(10u);
        ClearTexture_154d120(11u);
    }

    if ((a_shader->flags94 & 0x10u) == 0u) {
        Finalize_1579240(a_shader);
        return;
    }

    if ((a_shader->flags94 & ~0x80u) != 0u) {
        ClearTexture_154d120(7u);
    }

    Finalize_1579240(a_shader);
}
