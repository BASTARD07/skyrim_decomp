// Source exposure: mixed (the pinned image listing; permitted sibling game code).
// Code origin: original reconstruction from the pinned image listing; sibling lookup adapted to the target layout.
// Adapted bodies: TESRace::GetDefaultHeadPart from fo4-private@1b765c70 (author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESRace.cpp:524
// TESRace::GetDefaultHeadPart: SIBLING(fo4-private@1b765c70, author-permission)
// SPDX-License-Identifier: CC0-1.0
// TESRace, BGSHeadPart, BGSHeadPart::type, FaceRelatedData, HeadPartArray, faceRelatedData, headParts, data, count: GUESS(low)
// TESRace::Function3e6620: GUESS(low); placeholder name for the adopted body
#pragma once

#include <cstdint>
#include <cstddef>

class BGSHeadPart
{
public:
    std::uint8_t  unk00[0x6C];
    std::uint32_t type;     // 6C
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "head part type offset");

struct HeadPartArray
{
    BGSHeadPart** data;     // 00
    std::uint8_t  unk08[0x8];
    std::uint32_t count;    // 10
};
static_assert(sizeof(HeadPartArray) == 0x18, "head part array size");

struct FaceRelatedData
{
    std::uint8_t  unk00[0xC0];
    HeadPartArray* headParts;  // C0
};
static_assert(sizeof(FaceRelatedData) == 0xC8, "face related data size");

class TESRace
{
public:
    // Looks up the first head part of the requested type for one sex, or null.
    BGSHeadPart* Function3e6620(std::int32_t sex, std::uint32_t type) const;  // compared: 0x3e6620

    std::uint8_t   unk00[0x4A8];
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "face data offset");
