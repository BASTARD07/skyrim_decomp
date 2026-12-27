// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/world/TESRegion_24fc50.h, labelled there; also named in its labels: gamebryo/nimain/NiPoint3_2dfa60.h, bscore/BSSimpleList_2e6870.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x2599f0 TESRegionPointList::~TESRegionPointList
// TESRegionPoint, TESRegionScaleResult, unk00, point: GUESS(low); unk00 keeps the size, the others name what is held
// TESRegionPointList, lastScaleResult, ownsPointMemory, minimums, maximums, count: from skyrim_shared/world/TESRegion_24fc50.h, labelled there
// NiPoint2, BSSimpleList, RemoveHead: from gamebryo/nimain/NiPoint3_2dfa60.h and bscore/BSSimpleList_2e6870.h, labelled there
#pragma once

#include "skyrim_shared/world/TESRegion_24fc50.h"

#include <cstdint>

// One point of an outline.
struct TESRegionPoint : NiPoint2
{
};

// The result of the last scaling, as far as the list needs it: its size.
struct TESRegionScaleResult
{
    std::uint64_t unk00[2];  // 00
};
