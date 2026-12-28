// Source exposure: mixed (merged units of this project: bscore/BSTArray_123ca80.h, skyrim_shared/pathfinding/BSNavmeshRaycast.h and unmapped/support/BSPathSmootherPOVSearch_12389c0.h, labelled there; the pinned image listing).
// Code origin: declarations; offsets come from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// PathAgent123b640, POVItem_123bfb0, kind, center, radius, unk00: GUESS(low) STANDIN; only what the compared function shows is known
// BSTArray, BSScrapArrayAllocator, AddUnique, Element123ca80, NiPoint3: from bscore/BSTArray_ce0a20.h and bscore/BSTArray_123ca80.h and skyrim_shared/pathfinding/BSNavmeshRaycast.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bscore/BSTArray_123ca80.h"
#include "skyrim_shared/pathfinding/BSNavmeshRaycast.h"
#include "unmapped/support/BSPathSmootherPOVSearch_12389c0.h"

// guess: what the search knows of the actor that will walk the path.
struct PathAgent123b640
{
    std::uint8_t unk00[0xC0];  // 00
    float        radius;       // C0
};

// guess: an obstacle near the path.
class POVItem_123bfb0
{
public:
    std::uint32_t kind;    // 00
    NiPoint3      center;  // 04
    float         radius;  // 10
};

// noinline: Function123b640 calls this instance of AddUnique out of line at 0x123ca80; bscore/BSTArray_123ca80.cpp holds it.
extern template std::uint32_t BSTArray<Element123ca80, BSScrapArrayAllocator>::AddUnique(const Element123ca80&);
