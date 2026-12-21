// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1383500, Entry1383500, Measure1383500, unknown: GUESS(low)
#pragma once

#include <cstdint>

struct Entry1383500
{
    unsigned char unknown[0xC8];
};

std::uint64_t Measure1383500(Entry1383500* entry);

std::uint64_t Function1383500(Entry1383500 (&entries)[2]);
