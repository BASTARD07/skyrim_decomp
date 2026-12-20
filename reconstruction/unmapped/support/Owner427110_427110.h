// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner427110, Iterator427110, Function427110, at, data, count, unk08, a_at: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// A place in the array. The function writes it into memory that the caller passes and returns that address,
// which shows a class type: a bare pointer would come back in a register.
struct Iterator427110
{
    explicit Iterator427110(void* a_at) : at(a_at) {}

    void* at;  // 00
};

class Owner427110
{
public:
    // Returns the place of the first element, or an empty one when there are no elements.
    Iterator427110 Function427110() const;

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
