// Source exposure: mixed (the pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, ::Function2b0780: GUESS(low); the class comes from the queue row, the signature from the listing.
// TESObjectLAND::unk30, ::unk40: GUESS(low); both offsets are read from the compared body.
// LANDCellView, LANDHeightField: GUESS(low); local stand-ins for the pointees the body walks.
// TESWorldSpace, GetDefaultLandHeight: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// The world space whose default land height the fallback path reads.
class TESWorldSpace
{
public:
    float GetDefaultLandHeight();
};

// The object at TESObjectLAND::unk30: a flag byte and the world space pointer.
struct LANDCellView
{
    std::uint8_t   unk00[0x40];  // 00
    std::uint8_t   flags;       // 40
    std::uint8_t   unk41[0xE7];  // 41
    TESWorldSpace* worldSpace;  // 128
};
static_assert(offsetof(LANDCellView, flags) == 0x40, "flag byte offset");
static_assert(offsetof(LANDCellView, worldSpace) == 0x128, "world space offset");

// The height field at TESObjectLAND::unk40: 16 rows of 0x121 samples plus a base height.
struct LANDHeightField
{
    std::uint8_t unk00[0x20];          // 00
    float        heights[16 * 0x121];  // 20
    std::uint8_t unk4860[0x160];       // 4860
    float        baseHeight;          // 49C0
};
static_assert(offsetof(LANDHeightField, heights) == 0x20, "height sample offset");
static_assert(offsetof(LANDHeightField, baseHeight) == 0x49C0, "base height offset");

class TESObjectLAND
{
public:
    float* Function2b0780(float* a_out, int a_index);

    std::uint8_t     unk00[0x30];  // 00
    LANDCellView*    unk30;        // 30
    std::uint8_t     unk38[0x8];   // 38
    LANDHeightField* unk40;        // 40
};
static_assert(offsetof(TESObjectLAND, unk30) == 0x30, "cell view offset");
static_assert(offsetof(TESObjectLAND, unk40) == 0x40, "height field offset");
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
