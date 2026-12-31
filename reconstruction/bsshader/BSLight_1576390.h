// Source exposure: mixed (Fallout 3 sibling; community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// BSLight, BSLight::~BSLight, BSLight::Unk_02, BSLight::Unk_03, NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess, AsNode, AsGeometry, flags, objectNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLight::AttachObject, BSLight::AttachNodeChildren, BSLight::AttachGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, NiAVObject, NiNode, BSGeometry, BSCullingProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TestBit, worldBoundRadiusBits, NiAVObject::Unk_00, NiAVObject::Unk_01, NiAVObject::Unk_02, NiAVObject::Unk_04, NiAVObject::Unk_05, NiAVObject::Unk_06, unknown08, unknown138: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include "BSLight_1577100.h"

class BSGeometry;
class NiNode;

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class NiAVObject
{
public:
    virtual void Unk_00();                   // 00
    virtual void Unk_01();                   // 01
    virtual void Unk_02();                   // 02
    virtual NiNode* AsNode();                // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual void Unk_06();                   // 06
    virtual BSGeometry* AsGeometry();        // 07

    std::uint8_t unknown08[0xE8];            // 08
    std::int32_t worldBoundRadiusBits;       // F0
    std::uint32_t flags;                     // F4
};

class NiNode : public NiAVObject
{
};

class BSGeometry : public NiAVObject
{
};
