// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151caa0 BSLightingShaderProperty::Function151caa0
// Adapted bodies: none
#include "BSLightingShaderProperty_151caa0.h"

std::int32_t BSLightingShaderProperty::Function151caa0(ForEachVisitor& a_visitor)
{
    std::int32_t result = 1;
    NiSourceTexture* textures[0x14];
    TextureSet* set = reinterpret_cast<ShaderPropertyView*>(this)->unk78;
    const std::uint32_t count = set->GetTextures(textures, 0x14);
    for (std::uint32_t i = 0; i < count; ++i) {
        result = a_visitor.Visit(textures[i]);
        if (result <= 0) {
            return result;
        }
    }
    return result;
}
