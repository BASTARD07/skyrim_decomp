// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; Element1477010.h and GrowthAllocator.h, which carry their own credits).
// Code origin: original reconstruction from the pinned image listing.
// Function126f3f0, Buffer126f3f0, heap, count, local, a_other, Reset126f3f0, buffer, destination, source: GUESS(low)
// Element1477010, GrowthAllocator: from Element1477010.h and GrowthAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "Element1477010.h"
#include "GrowthAllocator.h"

struct Buffer126f3f0;

// Empties a list and copies another into it.
Buffer126f3f0* Function126f3f0(Buffer126f3f0* destination, const Buffer126f3f0* source);  // compared: 0x126f3f0

// A list that keeps its first two items in place. When there are more, all of them are in the vector.
struct Buffer126f3f0
{
    // Copies the vector and then the whole list.
    // NOTE: original copies the vector twice: Function126f3f0 assigns it again.
    Buffer126f3f0(const Buffer126f3f0& a_other) :
        heap(a_other.heap), count(0)
    {
        Function126f3f0(this, &a_other);
    }

    // Destroys the vector and what it holds. Items in place are left alone: Obj126f090 empties the list before.
    ~Buffer126f3f0() {}

    std::vector<Element1477010, GrowthAllocator<Element1477010>> heap;   // 000
    std::size_t                                                  count;  // 018
    // An item in place lives from when it is added until the list is emptied.
    union
    {
        Element1477010 local[2];  // 020
    };
};
static_assert(sizeof(Buffer126f3f0) == 0x720, "Buffer126f3f0 size");

// Destroys the items, wherever they are, and sets the count to zero.
extern "C" void Reset126f3f0(Buffer126f3f0* buffer);  // callee at 0x12747a0, declared only
