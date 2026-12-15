// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceModifierInstance::strength, ImageSpaceModifierInstance::target, ImageSpaceModifierInstance::age, ImageSpaceModifierInstance::flags, ImageSpaceModifierInstanceTemp::duration: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceModifierInstanceDOF, ImageSpaceModifierInstanceDOF::data, ImageSpaceModData, ImageSpaceModData::data, NiAVObject, NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceModifierInstanceDOF::Function2a4820, kUnsetAge, Vec2, Vec2::x, Vec2::y, NiBound::Function14eed40, ImageSpaceManager, ImageSpaceManager::Function14eece0, g_imageSpaceManager33d40a0, g_currentTime31a5810, unk00, unk08, unk10, unk0C, unk3C, position: GUESS(low)
// kDOFDistance, kDOFRange, kTotal, NiAVObject::worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec2
{
    float x;  // 00
    float y;  // 04
};

struct NiBound
{
    // Writes a two-float summary of the bound to a_out (the matched callee at 0x14eed40).
    void Function14eed40(Vec2* a_out);

    std::uint8_t unk00[0x10];
};

class NiAVObject
{
public:
    std::uint8_t unk00[0xE4];
    NiBound      worldBound;  // E4
};

struct ImageSpaceModData
{
    enum
    {
        kDOFDistance = 14,
        kDOFRange = 15,
        kTotal = 18
    };

    float data[kTotal];
};
static_assert(sizeof(ImageSpaceModData) == 0x48, "ImageSpaceModData size");

class ImageSpaceManager
{
public:
    // guess: takes the instance's modifier data into the frame's image-space state.
    void Function14eece0(ImageSpaceModData* a_data);
};

extern ImageSpaceManager* g_imageSpaceManager33d40a0;
extern float              g_currentTime31a5810;

class ImageSpaceModifierInstanceDOF
{
public:
    // The age an instance carries before it is first applied.
    static constexpr float kUnsetAge = -10001.0f;

    // While the instance has strength: stamps its age on first use, copies two values read from the target's bound into the data (guess: focus distance and range) and hands the data on.
    void Function2a4820();

    std::uint8_t      unk00[0x14];
    float             strength;  // 14
    NiAVObject*       target;    // 18
    float             age;       // 20
    std::uint32_t     flags;     // 24
    float             duration;  // 28
    std::uint32_t     unk2C;     // 2C
    ImageSpaceModData data;      // 30
};
static_assert(0x30 == offsetof(ImageSpaceModifierInstanceDOF, data), "the modifier data starts at 30");
