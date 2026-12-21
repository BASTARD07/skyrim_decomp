// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; the class view follows the matched BSSkyShaderProperty units (0x1553840)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// BSSkyShaderProperty: EXE_RTTI
// BSSkyShaderProperty::~BSSkyShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty, BSShaderProperty::~BSShaderProperty, NiRefObject, NiPointer, BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSourceTexture: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); reduced to its reference-counted base
// unk88, textures, unkB0, unkB8, unkBC, padBE, unkC0, padC4: GUESS(low)
#pragma once

#include <cstdint>
#include "gamebryo/nimain/NiPointer.h"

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

    std::uint8_t unk88[0x10];                // 88
    NiPointer<NiSourceTexture> textures[3];  // 98
    BSFixedString unkB0;                    // B0
    std::uint32_t unkB8;                    // B8
    std::uint16_t unkBC;                    // BC
    std::uint16_t padBE;                    // BE
    std::uint32_t unkC0;                    // C0
    std::uint32_t padC4;                    // C4
};
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");
