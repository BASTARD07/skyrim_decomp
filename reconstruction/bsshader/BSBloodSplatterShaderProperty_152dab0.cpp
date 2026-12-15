// Source exposure: mixed (community declarations; through NiPointer.h, community headers and sibling source; the contributor-owned pack).
// Code origin: original; the listing and community declarations only (NiPointer comes from the shared NiPointer.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152dab0 BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty
// CI hash: 0x152dab0 ??_GBSBloodSplatterShaderProperty@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSBloodSplatterShaderProperty_152dab0.h"

// The texture references are dropped before the array itself is destroyed.
BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty()
{
    for (std::uint32_t i = 0; i < kTotal; ++i) {
        bloodTextures[i] = nullptr;
    }
}
