// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Based on matched 0x13c33d0 (unmapped/support/Allocator13c33d0). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// Allocator12ea210, DestroyRange12ea210, Element12ea210, unk00, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>


struct Element12ea210
{
    ~Element12ea210();
    std::uint8_t unk00[8256];
};
static_assert(sizeof(Element12ea210) == 8256, "element stride");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator12ea210
{
public:
    // Destroys every element of [a_first, a_last).
    void DestroyRange12ea210(Element12ea210* a_first, Element12ea210* a_last);
};
