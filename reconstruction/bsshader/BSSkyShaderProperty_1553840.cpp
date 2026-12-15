// Source exposure: mixed (community declarations; the executable's RTTI; through NiPointer.h, community headers and sibling source; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only (NiPointer comes from the shared NiPointer.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1553840 BSSkyShaderProperty::~BSSkyShaderProperty
// CI hash: 0x1553840 ??_GBSSkyShaderProperty@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSkyShaderProperty_1553840.h"

// The state is reset and the texture references dropped before the members are destroyed.
BSSkyShaderProperty::~BSSkyShaderProperty()
{
    unkB8 = 0;
    unkC0 = 8;
    unkBC = 0;
    for (std::uint32_t i = 0; i < 3; ++i) {
        textures[i] = nullptr;
    }
}
