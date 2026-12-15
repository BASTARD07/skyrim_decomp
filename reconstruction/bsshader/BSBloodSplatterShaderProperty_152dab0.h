// Source exposure: mixed (community declarations; through NiPointer.h, community headers and sibling source; the contributor-owned pack).
// Code origin: original; the listing and community declarations only (NiPointer comes from the shared NiPointer.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::~BSBloodSplatterShaderProperty, BSBloodSplatterShaderProperty::kTotal, BSBloodSplatterShaderProperty::bloodTextures, BSBloodSplatterShaderProperty::textureClampMode, BSBloodSplatterShaderProperty::alphaSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty, BSShaderProperty::~BSShaderProperty, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::unk08: GUESS(low)
#pragma once

#include <cstdint>
#include "../gamebryo/nimain/NiPointer.h"

// NiSourceTexture: reduced to its reference-counted base
class NiSourceTexture : public NiRefObject
{
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();  // out of line

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSBloodSplatterShaderProperty : public BSShaderProperty
{
public:
    enum
    {
        kTotal = 3
    };

    ~BSBloodSplatterShaderProperty() override;

    NiPointer<NiSourceTexture> bloodTextures[kTotal];  // 088
    std::int32_t textureClampMode;                     // 0A0
    float* alphaSource;                                // 0A8
};
static_assert(sizeof(BSBloodSplatterShaderProperty) == 0xB0, "BSBloodSplatterShaderProperty size");
