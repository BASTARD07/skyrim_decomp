// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154cbf0 NiSourceTexture::sub_1412F57E0
// Adapted bodies: none
#include "NiSourceTexture_154cbf0.h"

// Bind this texture's resource view and sampler mode into pixel-shader slot 4, marking dirty bits when changed.
void NiSourceTexture::sub_1412F57E0(const SamplerSettings* a_settings)
{
    RendererTexture* tex = rendererTexture;
    std::uint32_t    mode = a_settings->mode;
    void*            view = tex ? tex->resourceView : nullptr;
    if (g_rendererShadowState.psResourceViews[4] != view) {
        g_rendererShadowState.psResourceViews[4] = view;
        g_rendererShadowState.psResourceModifiedBits[4] = true;
    }
    if (g_rendererShadowState.psSamplerModes[4] != mode) {
        g_rendererShadowState.psSamplerModes[4] = mode;
        g_rendererShadowState.psSamplerModifiedBits[4] = true;
    }
}
