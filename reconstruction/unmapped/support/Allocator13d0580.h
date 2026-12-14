// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator13d0580, DestroyRange13d0580, Element13d0580, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element13d0580
{
    ~Element13d0580();
    std::uint8_t unk00[1888];
};
static_assert(sizeof(Element13d0580) == 1888, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator13d0580
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange13d0580(Element13d0580* a_first, Element13d0580* a_last);
};
