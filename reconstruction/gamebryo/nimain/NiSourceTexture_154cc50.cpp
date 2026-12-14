// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154cc50 NiSourceTexture::sub_1412F5840
// Adapted bodies: none
#include "NiSourceTexture_154cc50.h"

// Bind the texture (or default fallback) resource view and sampler mode into pixel-shader slot 5, marking dirty bits when changed.
void NiSourceTexture::sub_1412F5840(const NiSourceTexture* a_texture, const SamplerSettings* a_settings)
{
    RendererTexture* tex = a_texture ? a_texture->rendererTexture : g_defaultSourceTexture->rendererTexture;
    std::uint32_t    mode = a_settings->mode;
    void*            view = tex ? tex->resourceView : nullptr;
    if (g_rendererShadowState.psResourceViews[5] != view) {
        g_rendererShadowState.psResourceViews[5] = view;
        g_rendererShadowState.psResourceModifiedBits[5] = true;
    }
    if (g_rendererShadowState.psSamplerModes[5] != mode) {
        g_rendererShadowState.psSamplerModes[5] = mode;
        g_rendererShadowState.psSamplerModifiedBits[5] = true;
    }
}
