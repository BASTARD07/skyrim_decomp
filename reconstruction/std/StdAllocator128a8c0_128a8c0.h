// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xa81b90 (std/StdAllocatora81b90_a81b90): source copied, the name of the element type replaced.
// StdAllocator128a8c0, Element128a8c0, unk00: GUESS(low) STANDIN; an element of the size that the code multiplies the count by
#pragma once

#include <cstdint>
#include <memory>

struct Element128a8c0
{
    std::uint64_t unk00[6];  // 00
};

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocator128a8c0
{
};
