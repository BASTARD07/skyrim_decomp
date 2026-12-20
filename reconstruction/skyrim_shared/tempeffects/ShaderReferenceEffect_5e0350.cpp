// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e0350 ShaderReferenceEffect::Function5e0350
// Adapted bodies: none
#include "ShaderReferenceEffect_5e0350.h"

void ShaderReferenceEffect::Function5e0350()
{
    for (std::uint32_t i = 0; i < textureRequests.size; ++i) {
        textureRequests[i].texture = nullptr;
    }
    textureRequests.Clear();
}
