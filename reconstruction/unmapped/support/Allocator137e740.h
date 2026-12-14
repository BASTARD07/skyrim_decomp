// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator137e740, DestroyRange137e740, Element137e740, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element137e740
{
    ~Element137e740();
    std::uint8_t unk00[6336];
};
static_assert(sizeof(Element137e740) == 6336, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator137e740
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange137e740(Element137e740* a_first, Element137e740* a_last);
};
