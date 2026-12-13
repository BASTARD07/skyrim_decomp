// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator14559c0, DestroyRange14559c0, Element14559c0, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element14559c0
{
    ~Element14559c0();
    std::uint8_t unk00[5528];
};
static_assert(sizeof(Element14559c0) == 5528, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator14559c0
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange14559c0(Element14559c0* a_first, Element14559c0* a_last);
};
