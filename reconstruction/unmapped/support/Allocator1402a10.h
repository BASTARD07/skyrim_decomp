// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator1402a10, DestroyRange1402a10, Element1402a10, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element1402a10
{
    ~Element1402a10();
    std::uint8_t unk00[22952];
};
static_assert(sizeof(Element1402a10) == 22952, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1402a10
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange1402a10(Element1402a10* a_first, Element1402a10* a_last);
};
