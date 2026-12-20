// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; explicit instantiation of a standard template over a stand-in element type.
// StdAllocatora81b90, Elementa81b90, unk00: GUESS(low) STANDIN; an element of the size that the code multiplies the count by
#pragma once

#include <cstdint>
#include <memory>

struct Elementa81b90
{
    std::uint64_t unk00[6];  // 00
};

// Names this unit; the compared function is a member of the standard allocator.
struct StdAllocatora81b90
{
};
