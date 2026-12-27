// Source exposure: mixed (Ownerb4f050_b4f050.h, labelled there; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SortItemb4f0a0, SortItemb4f0a0::unk00, SortItemb4f0a0::key: GUESS(low) STANDIN; only the key that is sorted by is known
// Ownerb4f050, Lessb4f050, SortRangeb4f0a0: from unmapped/support/Ownerb4f050_b4f050.h, labelled there
// a_items, a_low, a_high, a_less: from unmapped/support/Ownerb4f050_b4f050.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerb4f050_b4f050.h"

// A partial view of a sorted item: only its key is known.
struct SortItemb4f0a0
{
    std::uint8_t  unk00[0x24];  // 00
    std::uint32_t key;          // 24
};
static_assert(offsetof(SortItemb4f0a0, key) == 0x24, "SortItemb4f0a0::key offset");
