// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/FreeFunction_139ea80.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// StdVector13a0750: GUESS(low) STANDIN; the element type, whose own name is not known
// Item_139ea80: from unmapped/support/FreeFunction_139ea80.h, labelled there
// Vector13a0750: GUESS(low); a short name for the instance
// std::vector, std::vector::reserve: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/FreeFunction_139ea80.h"
#include "../unmapped/support/StdAllocator.h"

// An element of the vector. guess: it has the size and the destructor of Item_139ea80, so its members are taken from there.
struct StdVector13a0750 : Item_139ea80
{
};
static_assert(sizeof(StdVector13a0750) == 0x88, "StdVector13a0750 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector13a0750 = std::vector<StdVector13a0750, bnet::impl::StdAllocator<StdVector13a0750>>;

// Makes room for the given number of elements. Nothing happens when there is room already, and a number no vector can hold
// is an error.
extern template void Vector13a0750::reserve(std::size_t);  // compared: 0x13a0750
