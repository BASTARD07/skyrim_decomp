// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/HookedVector_12735a0.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// StdVector1412d20: GUESS(low) STANDIN; the element type, whose own name is not known
// Item970: from unmapped/support/HookedVector_12735a0.h, labelled there
// Vector1412d20: GUESS(low); a short name for the instance
// std::vector, std::vector::reserve: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/HookedVector_12735a0.h"
#include "../unmapped/support/StdAllocator.h"

// An element of the vector. guess: it has the size and the destructor of Item970, so its members are taken from there.
struct StdVector1412d20 : Item970
{
};
static_assert(sizeof(StdVector1412d20) == 0x970, "StdVector1412d20 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector1412d20 = std::vector<StdVector1412d20, bnet::impl::StdAllocator<StdVector1412d20>>;

// Makes room for the given number of elements. Nothing happens when there is room already, and a number no vector can hold
// is an error.
extern template void Vector1412d20::reserve(std::size_t);  // compared: 0x1412d20
