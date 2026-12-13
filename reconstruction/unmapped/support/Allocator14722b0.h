// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator14722b0, DestroyRange14722b0, Element14722b0, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element14722b0
{
    ~Element14722b0();
    std::uint8_t unk00[2376];
};
static_assert(sizeof(Element14722b0) == 2376, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator14722b0
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange14722b0(Element14722b0* a_first, Element14722b0* a_last);
};
