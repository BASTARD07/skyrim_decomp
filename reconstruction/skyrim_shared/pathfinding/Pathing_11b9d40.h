// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// SortIntersectingEdgesFunctor: EXE_RTTI; as in SortIntersectingEdgesFunctor_11c4c80.h
// kPathingMemContext, kReservedItems, kReservedResults, a_results, a_arg5, a_arg6, unk08, results, location, radiusSquared, unk3C, unk40: GUESS(low); that the results are of this type is a guess from their size
#pragma once

#include "Pathing.h"
#include "Pathing_11b9af0.h"

// guess: collects every edge within a radius of a point.
struct SortIntersectingEdgesFunctor : public BSPathing::EdgeFoundVisitor
{
    // guess: room asked for in each array
    static constexpr std::uint32_t kReservedItems = 10;
    static constexpr std::uint32_t kReservedResults = 10;

    // Empties the result array and makes room in it.
    SortIntersectingEdgesFunctor(const NiPoint3& a_location, float a_radius, float a_arg5, float a_arg6, BSScrapArray<Result1abca28>& a_results) :
        unk08(kReservedItems), results(a_results), location(a_location), radiusSquared(a_radius * a_radius), unk3C(a_arg5), unk40(a_arg6)
    {
        results.clear();
        results.ReserveMore(kReservedResults);
    }

    // Only the members have something to release. It also has a body of its own at 0x11c4c80.
    ~SortIntersectingEdgesFunctor() override {}  // 00
    void Slot01() override;                      // 01

    BSScrapArray<std::uint32_t>  unk08;          // 08
    BSScrapArray<Result1abca28>& results;        // 28
    const NiPoint3&              location;       // 30
    float                        radiusSquared;  // 38
    float                        unk3C;          // 3C
    float                        unk40;          // 40
};
static_assert(sizeof(SortIntersectingEdgesFunctor) == 0x48, "SortIntersectingEdgesFunctor size");
