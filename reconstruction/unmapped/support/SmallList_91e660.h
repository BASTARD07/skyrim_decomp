// Source exposure: mixed (the pinned image listing and its type information; through List6b7650.h, the sources that header names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// SmallList, kInPlaceBytes91e660, a_value: GUESS(low) STANDIN; the image's type information names the storage of this list BSTSmallArrayHeapAllocator<12>
// Add, List6b7650, SmallStorage6b7650: from unmapped/support/List6b7650.h, labelled there
#pragma once

#include <cstdint>

#include "List6b7650.h"

// Three 4-byte values fit in place, 12 bytes as in the name of the storage type.
constexpr std::uint32_t kInPlaceBytes91e660 = 3 * sizeof(std::uint32_t);

// A list of 4-byte values; what they stand for is not known.
using SmallList = List6b7650<std::uint32_t, SmallStorage6b7650<kInPlaceBytes91e660>>;

extern template std::uint32_t SmallList::Add(const std::uint32_t& a_value);  // compared: 0x91e660
