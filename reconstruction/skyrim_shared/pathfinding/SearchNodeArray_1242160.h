// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and merged units that draw on them).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SearchNode1242160, SearchNodeArray_1242160, Add, Construct, location, unk30, position, a_location, a_position, a_index: GUESS(low) STANDIN; the merged unmapped/support/Object1203cd0.h has the constructor of the node with untyped parameters
// ScrapArray_bc3680: from bscore/ScrapArray_bc3680.h, labelled there; BSPathingLocation, NiPoint3: from BSPathingNode.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/ScrapArray_bc3680.h"
#include "BSPathingNode.h"

// A place on the navmesh with a point that belongs to it.
struct SearchNode1242160
{
    SearchNode1242160(const BSPathingLocation& a_location, const NiPoint3& a_position);  // callee at 0x1203cd0

    BSPathingLocation location;  // 00
    void*             unk30;     // 30
    NiPoint3          position;  // 38
};
static_assert(offsetof(SearchNode1242160, position) == 0x38, "position offset");
static_assert(sizeof(SearchNode1242160) == 0x48, "the step between two nodes");

class SearchNodeArray_1242160 : public ScrapArray_bc3680<SearchNode1242160>
{
public:
    // Appends a node; returns its index, or kNoRoom when the array cannot grow.
    std::uint32_t Add(BSPathingLocation a_location, const NiPoint3& a_position);  // compared: 0x1242160

private:
    // Builds the node with a number in place.
    void Construct(std::uint32_t a_index, BSPathingLocation a_location, NiPoint3 a_position)
    {
        ::new (&At(a_index)) SearchNode1242160(a_location, a_position);
    }
};
