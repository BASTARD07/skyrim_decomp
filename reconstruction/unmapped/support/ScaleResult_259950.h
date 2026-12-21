// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x259950 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// ScaleResult: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleResult::Matches: CRASHLOGGER_PDB(59818@2026.10.24); TESRegionPointList::ScaleResult::Matches
// g_scaleEpsilon, scale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_scaleEpsilon;  // external

class ScaleResult
{
public:
    bool Compare(const ScaleResult* a_other) const;          // external
    bool Matches(const ScaleResult* a_other, float a_dist) const;  // compared: 0x259950

    std::uint8_t unknown00[0x8];  // 00
    float scale;                  // 08
};
static_assert(offsetof(ScaleResult, scale) == 0x08, "ScaleResult::scale offset");
