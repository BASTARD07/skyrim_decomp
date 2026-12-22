// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b3ae0, Progress12b3ae0, total, current, limit12b3ae0, unknown: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Progress12b3ae0 {
    unsigned char unknown[0x88];
    std::uint64_t total;
    std::uint64_t current;
};

extern "C" const float limit12b3ae0;

float Function12b3ae0(const Progress12b3ae0* progress);
