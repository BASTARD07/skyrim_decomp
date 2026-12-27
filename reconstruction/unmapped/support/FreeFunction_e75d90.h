// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione75d90, Range_e75d90, Before_e75d90, data, count: GUESS(low)
#pragma once

#include <cstdint>

struct Range_e75d90
{
    std::uint8_t* data;
    std::int64_t count;
};

using Before_e75d90 = int (*)(const std::uint8_t*, unsigned);

std::int64_t Functione75d90(const Range_e75d90* range, const unsigned* key, Before_e75d90 before);
