// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1185b20 Function1185b20
// Adapted bodies: none
#include "FreeFunction_1185b20.h"

std::int64_t Function1185b20(const Table1185b20* a_self, std::uint64_t a_key)
{
    std::int64_t low = 0;
    std::int64_t len = a_self->count;
    while (len > 0) {
        std::int64_t half = len >> 1;
        std::int64_t mid = low + half;
        if (a_self->entries[mid].key < a_key) {
            low = mid + 1;
            len += -1 - half;
        } else {
            len = half;
        }
    }
    return low;
}
