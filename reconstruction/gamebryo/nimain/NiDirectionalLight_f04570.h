// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_e_f4_mbstarray-nipoint3copy.cpp:141 (similar body: NiDirectionalLight::operator new, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiDirectionalLight, NiDirectionalLight::NiDirectionalLight, worldDir, effectColor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiLight, NiLight::ambient, NiLight::diffuse, NiLight::radius, NiLight::fade, NiColor, red, green, blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiPoint3, MemoryManager: from the included headers, labelled there
// unk138, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_f09600.h"

class NiColor
{
public:
    NiColor() :
        red(0.0f),
        green(0.0f),
        blue(0.0f)
    {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
};
static_assert(sizeof(NiColor) == 0x0C, "NiColor size");

class NiLight : public NiAVObject
{
public:
    NiLight();
    ~NiLight() override;  // 00

    NiColor      ambient;       // 110
    NiColor      diffuse;       // 11C
    NiColor      radius;        // 128
    float        fade;          // 134
    std::uint8_t unk138[0x8];   // 138
};
static_assert(offsetof(NiLight, fade) == 0x134, "NiLight::fade offset");
static_assert(sizeof(NiLight) == 0x140, "NiLight size");

class NiDirectionalLight : public NiLight
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiDirectionalLight();  // compared: 0xf04570

    NiPoint3 worldDir;     // 140
    NiColor  effectColor;  // 14C
};
static_assert(offsetof(NiDirectionalLight, worldDir) == 0x140, "worldDir offset");
static_assert(offsetof(NiDirectionalLight, effectColor) == 0x14C, "effectColor offset");
static_assert(sizeof(NiDirectionalLight) == 0x158, "NiDirectionalLight size");
