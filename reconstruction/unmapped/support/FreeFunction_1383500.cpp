// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1383500 Function1383500
// Adapted bodies: none.
#include "FreeFunction_1383500.h"

// Sum the measurements of both entries.
std::uint64_t Function1383500(Entry1383500 (&entries)[2])
{
    std::uint64_t total = 0;
    for (auto& entry : entries) {
        total += Measure1383500(&entry);
    }
    return total;
}
