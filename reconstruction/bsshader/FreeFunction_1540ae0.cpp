// Source exposure: mixed (merged declarations with their community and CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction using the pinned image listing and this project's merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1540ae0 Function1540ae0
// Adapted bodies: none
#include "FreeFunction_1540ae0.h"

// Composite the active lighting and flare effects into the destination target.
std::int32_t Function1540ae0(CompositePass1540ae0* a_pass, std::int32_t, std::int32_t a_target)
{
    if (g_enabled3435f44 && g_manager33d40a0->lighting->enabled) {
        const auto index = 43 + (static_cast<std::uint8_t>(~GetLightingConfig()->frame) & 0x1);
        SetPixelShaderView(0, BSGraphics::g_renderer.data.renderTargets[index].SRV);
    }
    BSGraphics::g_shadowState.SetAlphaBlendMode(5);
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, a_target, 3, true);
    SetPixelShaderView(1, BSGraphics::g_renderer.data.renderTargets[22].SRV);
    BSGraphics::g_shadowState.SetTextureFilterMode(1, 1);
    BSGraphics::g_shadowState.SetTextureFilterMode(0, 1);

    CompositeColor1540ae0 color{1.0f, 1.0f, 1.0f, 1.0f};
    BlendTowardTarget(GetLightingConfig()->blend, color.red, color.green, color.blue);
    CompositeShader1540ae0* shader = nullptr;
    if (g_enabled3435f44 && g_manager33d40a0->lighting->enabled && g_manager33d40a0->flare->enabled) {
        CompositeColor1540ae0 combinedConstants;
        combinedConstants = color;
        a_pass->combined->SetCombined(&combinedConstants);
        shader = a_pass->combined;
    } else if (g_enabled3435f44 && g_manager33d40a0->lighting->enabled) {
        CompositeColor1540ae0 lightingConstants;
        lightingConstants = color;
        a_pass->lighting->SetLighting(&lightingConstants);
        shader = a_pass->lighting;
    } else if (g_manager33d40a0->flare->enabled) {
        CompositeColor1540ae0 flareConstants;
        flareConstants = color;
        a_pass->flare->SetFlare(&flareConstants);
        shader = a_pass->flare;
    }
    if (shader) {
        shader->Render(nullptr);
    }
    g_renderTargetManager3335600.SetRenderTarget_10155b0(0, -1, 3, true);
    SetPixelShaderView(0, nullptr);
    SetPixelShaderView(1, nullptr);
    BSGraphics::g_shadowState.SetAlphaBlendMode(0);
    return a_target;
}
