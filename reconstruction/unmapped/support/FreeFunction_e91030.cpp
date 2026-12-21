// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe91030 Functione91030
// Adapted bodies: none
#include "FreeFunction_e91030.h"

// Scans backwards from high down to low and returns the first index with a non-zero entry, or zero.
std::uint32_t Functione91030(const Table_e91030* a_table)
{
    for (std::uint32_t i = a_table->high; i >= a_table->low; --i) {
        if (a_table->data[i] != 0) {
            return i;
        }
    }
    return 0;
}
