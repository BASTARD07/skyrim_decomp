// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: declarations as labelled; the coordinates of a section from the cited siblings' bodies and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c13f0.cpp:26 resembles SeenData::operator new (found by the origin check; nothing was adapted from it; CC0-1.0)
// EXTERIOR_DATA, cellX, cellY, maxHeightData, lodVisData, worldX, worldY, landHideFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SeenData, SeenData::UpdateSeenData, SeenData::ShiftCoordToSeenPos, IntSeenData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// seenBits, sectionX, sectionY, nextSection: GUESS(low); the names of the merged unmapped/leaves/IntSeenData_666870.h
// SectionIndex, SectionStart: GUESS(low)
// g_fSeenDataUpdateRadius207b9d8: OBSERVED; the name the setting carries in the image
// kSectionShift, kSectionHalf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_24ebc0.h"
#include "TESObjectCELL_2d94b0.h"

// What the record of an exterior cell says of its place.
struct EXTERIOR_DATA
{
    std::int32_t  cellX;          // 00
    std::int32_t  cellY;          // 04
    char*         maxHeightData;  // 08
    void*         lodVisData;     // 10
    float         worldX;         // 18
    float         worldY;         // 1C
    std::uint8_t  landHideFlags;  // 20
};
static_assert(offsetof(EXTERIOR_DATA, worldX) == 0x18, "EXTERIOR_DATA::worldX offset");
static_assert(sizeof(EXTERIOR_DATA) == 0x28, "EXTERIOR_DATA size");

// The squares of a cell, or of a section of it, that the player has seen.
class SeenData
{
public:
    SeenData();           // callee at 0x666320
    virtual ~SeenData();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Marks the squares near a position; a_seenStart is the place that the squares are counted from. Returns whether enough of them are seen.
    bool UpdateSeenData(const NiPoint3& a_coord, const NiPoint3& a_seenStart);  // callee at 0x666480

    // Moves a position to the corner of its map square and clears the height.
    static void ShiftCoordToSeenPos(NiPoint3& a_coord);  // callee at 0x666610

    std::uint32_t seenBits[8];  // 08
};
static_assert(sizeof(SeenData) == 0x28, "SeenData size");

// An interior cell has no fixed size, so it keeps a list of sections as large as an exterior cell.
class IntSeenData : public SeenData
{
public:
    std::int8_t  sectionX;     // 28
    std::int8_t  sectionY;     // 29
    IntSeenData* nextSection;  // 30
};
static_assert(sizeof(IntSeenData) == 0x38, "IntSeenData size");

// The side of a section is 1 << kSectionShift units; the sections are shifted by half a side.
constexpr int kSectionShift = 12;
constexpr int kSectionHalf = 2048;

// The number of the section that holds a coordinate.
inline std::int8_t SectionIndex(float a_pos)
{
    return static_cast<std::int8_t>((static_cast<int>(a_pos) - kSectionHalf) >> kSectionShift);
}

// The coordinate at which a section starts.
inline float SectionStart(int a_section)
{
    return static_cast<float>((a_section << kSectionShift) + kSectionHalf);
}

extern Setting g_fSeenDataUpdateRadius207b9d8;  // data at 0x207b9d8
