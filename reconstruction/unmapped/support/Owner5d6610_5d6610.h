// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// Owner5d6610, Iterator5d6610, Function5d6610, at, data, count, unk08, a_at: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// A place in the array. The function writes it into memory that the caller passes and returns that address,
// which shows a class type: a bare pointer would come back in a register.
struct Iterator5d6610
{
    explicit Iterator5d6610(void* a_at) : at(a_at) {}

    void* at;  // 00
};

class Owner5d6610
{
public:
    // Returns the place of the first element, or an empty one when there are no elements.
    Iterator5d6610 Function5d6610() const;

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
