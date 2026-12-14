// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator1411e00, DestroyRange1411e00, Element1411e00, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element1411e00
{
    ~Element1411e00();
    std::uint8_t unk00[2416];
};
static_assert(sizeof(Element1411e00) == 2416, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1411e00
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange1411e00(Element1411e00* a_first, Element1411e00* a_last);
};
