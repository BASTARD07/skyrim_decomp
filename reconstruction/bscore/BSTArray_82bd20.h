// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Element82bd20, unk00, unk08, a_other: GUESS(low) STANDIN; the element type is not known
// BSTArray, BSTSmallArrayHeapAllocator, InsertAt: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

struct Element82bd20
{
    Element82bd20(const Element82bd20& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element82bd20) == 0x10, "Element82bd20 size");
