// Source exposure: mixed (the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortItemb4f0a0, key: GUESS(low); only the key that is sorted by is known
// PartitionSort10f8a80, KeyLess10f8a80: from PartitionSort10f8a80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PartitionSort10f8a80.h"

// A partial view of a sorted item: only its key is known. Ownerb4f050_b4f050.h, whose function calls the sort, declares it as
// Ownerb4f050::SortRangeb4f0a0.
struct SortItemb4f0a0
{
    std::uint8_t  unk00[0x24];  // 00
    std::uint32_t key;          // 24
};
static_assert(offsetof(SortItemb4f0a0, key) == 0x24, "SortItemb4f0a0::key offset");
