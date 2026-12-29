// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the included headers bscore/ScrapHeapAllocator1d04c0.h, unmapped/support/BSPathSmootherPOVSearch_1238da0.h and gamebryo/nimain/NiPoint3_331c458.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x1238b90 BSPathSmootherPOVSearch::Function1238b90
// PathSmootherEnd::state, PathSmootherEnd::position, PathSmootherEnd::unk10, PathSmootherEnd::unk14, PathSmootherEnd::unk30, PathSmootherEnd::unk34, PathSmootherEnd::unk38, PathSmootherEnd::unk40, PathSmootherEnd::operator new, PathSmootherPlacer::Function01: GUESS(low)
// Allocate, CurrentScrapHeap: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
// BSPathSmootherPOVSearch, PathSmootherEnd, PathSmootherPlacer, Function1238fb0, Function1239d30, Function123a350, Function123a7f0: from unmapped/support/BSPathSmootherPOVSearch_1238da0.h, labelled there
// a_position, a_size: GUESS(low)
// NiPoint3, g_zeroPoint331c458: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ScrapHeapAllocator1d04c0.h"
#include "BSPathSmootherPOVSearch_1238da0.h"

// One end of the search, kept in the thread's scrap heap.
struct PathSmootherEnd
{
    // Starts at the zero point with no state yet.
    PathSmootherEnd() : state(-1), position(g_zeroPoint331c458), unk10(0), unk30(1.0f), unk34(-1), unk38(-1), unk40(nullptr) {}

    // noexcept: like the nothrow operator new of the standard header <new>, this may hand back null and throws
    // nothing, so the object is built only in a block that was given. It is spelled throw().
    static void* operator new(std::size_t a_size) throw()
    {
        return CurrentScrapHeap()->Allocate(a_size, 8);
    }

    std::int32_t  state;          // 00
    NiPoint3      position;       // 04
    std::uint32_t unk10;          // 10
    std::uint32_t unk14[7];       // 14
    float         unk30;          // 30
    std::int32_t  unk34;          // 34
    std::int32_t  unk38;          // 38
    void*         unk40;          // 40
};
static_assert(sizeof(PathSmootherEnd) == 0x48, "PathSmootherEnd size");

// Fills in what it knows about the place of an end of the search.
class PathSmootherPlacer
{
public:
    virtual ~PathSmootherPlacer();                    // 00
    virtual void Function01(NiPoint3& a_position);    // 01
};
