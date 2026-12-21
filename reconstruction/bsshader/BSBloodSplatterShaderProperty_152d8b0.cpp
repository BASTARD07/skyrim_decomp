// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152d8b0 BSBloodSplatterShaderProperty::GetRenderPasses
// Adapted bodies: none
// g_shader_3435c08: GUESS(low); shader singleton pointer read by the body
#include "BSBloodSplatterShaderProperty_152d8b0.h"

extern BSShader* g_shader_3435c08;

BSShaderProperty::RenderPassArray* BSBloodSplatterShaderProperty::GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator)
{
    std::uint32_t state = a_arg2 << 8;
    if (lastRenderPassState != static_cast<std::int32_t>(state)) {
        renderPassList.Clear();
        std::uint32_t passEnum = 0x5C006074u - static_cast<std::uint32_t>(field98 != nullptr);
        renderPassList.AppendNew(g_shader_3435c08, this, a_geometry, passEnum, 0, nullptr, nullptr, nullptr, nullptr);
        lastRenderPassState = static_cast<std::int32_t>(state);
    }
    return &renderPassList;
}
