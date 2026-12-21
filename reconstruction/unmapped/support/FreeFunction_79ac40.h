// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function79ac40, RefBase_79ac40, Array_79ac40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefBase_79ac40
{
public:
    virtual ~RefBase_79ac40();

    long refCount;  // 0x08
};
static_assert(offsetof(RefBase_79ac40, refCount) == 0x08, "refCount offset");

struct Array_79ac40
{
    RefBase_79ac40** data;  // 0x00
};

void Function79ac40(Array_79ac40* a_array, std::uint32_t a_start, std::uint32_t a_count);  // compared: 0x79ac40
