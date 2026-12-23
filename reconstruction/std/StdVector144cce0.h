// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/HookedVector_12735a0.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// StdVector144cce0: GUESS(low) STANDIN; the element type, whose own name is not known
// Item380: from unmapped/support/HookedVector_12735a0.h, labelled there
// Vector144cce0: GUESS(low); a short name for the instance
// std::vector, std::vector::reserve: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/HookedVector_12735a0.h"
#include "../unmapped/support/StdAllocator.h"

// An element of the vector. guess: it has the size of Item380 and is destroyed in the same way, so its members are taken from
// there.
struct StdVector144cce0 : Item380
{
};
static_assert(sizeof(StdVector144cce0) == 0x380, "StdVector144cce0 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector144cce0 = std::vector<StdVector144cce0, bnet::impl::StdAllocator<StdVector144cce0>>;

// Makes room for the given number of elements. Nothing happens when there is room already, and a number no vector can hold
// is an error.
extern template void Vector144cce0::reserve(std::size_t);  // compared: 0x144cce0
