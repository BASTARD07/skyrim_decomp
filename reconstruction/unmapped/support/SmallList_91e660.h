// Source exposure: mixed (the pinned image listing; through List6b7650.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// SmallList, SmallListBase91e660, kInPlaceBytes91e660, a_value: GUESS(low) STANDIN
// Add, List6b7650, SmallStorage6b7650: from unmapped/support/List6b7650.h, labelled there
#pragma once

#include <cstdint>

#include "List6b7650.h"

// Four 4-byte values fit in place.
constexpr std::uint32_t kInPlaceBytes91e660 = 4 * sizeof(std::uint32_t);

using SmallListBase91e660 = List6b7650<std::uint32_t, SmallStorage6b7650<kInPlaceBytes91e660>>;

// A list of 4-byte values; what they stand for is not known. The compared function is the member of its base.
class SmallList : public SmallListBase91e660
{
};

extern template std::uint32_t SmallListBase91e660::Add(const std::uint32_t& a_value);  // compared: 0x91e660
