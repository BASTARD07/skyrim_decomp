// Source exposure: mixed (community declarations; the executable's RTTI; through NiPointer.h, community headers and sibling source; the contributor-owned pack).
// Code origin: original; the listing, the executable's RTTI and community declarations only (NiPointer comes from the shared NiPointer.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShaderProperty: EXE_RTTI
// BSSkyShaderProperty::~BSSkyShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty, BSShaderProperty::~BSShaderProperty, NiSourceTexture, BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::unk08, BSFixedString::data, BSSkyShaderProperty::unk88, BSSkyShaderProperty::textures, BSSkyShaderProperty::unkB0, BSSkyShaderProperty::unkB8, BSSkyShaderProperty::unkBC, BSSkyShaderProperty::padBE, BSSkyShaderProperty::unkC0, BSSkyShaderProperty::padC4: GUESS(low)
#pragma once

#include <cstdint>
#include "../gamebryo/nimain/NiPointer.h"

// NiSourceTexture: reduced to its reference-counted base
class NiSourceTexture : public NiRefObject
{
};

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();  // out of line

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    ~BSSkyShaderProperty() override;

    std::uint8_t unk88[0x10];               // 88
    NiPointer<NiSourceTexture> textures[3];  // 98
    BSFixedString unkB0;                     // B0
    std::uint32_t unkB8;                     // B8
    std::uint16_t unkBC;                     // BC
    std::uint16_t padBE;                     // BE
    std::uint32_t unkC0;                     // C0
    std::uint32_t padC4;                     // C4
};
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");
