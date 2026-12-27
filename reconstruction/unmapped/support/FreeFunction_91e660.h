// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// List6b7650, SmallStorage6b7650: declared and labelled in the included List6b7650.h
// SmallList_91e660, kInPlaceBytes91e660: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "List6b7650.h"

// Four 4-byte values fit in place.
constexpr std::uint32_t kInPlaceBytes91e660 = 4 * sizeof(std::uint32_t);

using SmallList_91e660 = List6b7650<std::uint32_t, SmallStorage6b7650<kInPlaceBytes91e660>>;

extern template std::uint32_t SmallList_91e660::Add(const std::uint32_t& a_value);  // compared: 0x91e660
