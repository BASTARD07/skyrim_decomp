// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator1455900, DestroyRange1455900, Element1455900, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element1455900
{
    ~Element1455900();
    std::uint8_t unk00[22040];
};
static_assert(sizeof(Element1455900) == 22040, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1455900
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange1455900(Element1455900* a_first, Element1455900* a_last);
};
