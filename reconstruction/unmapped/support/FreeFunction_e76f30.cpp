// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe76f30 Functione76f30
// Adapted bodies: none
#include "FreeFunction_e76f30.h"

// Performs a lower-bound binary search on sorted 64-byte entries by signed key and returns the match or null.
Entrye76f30* Functione76f30(const Tablee76f30* a_table, std::int32_t a_key)
{
    std::int64_t first = 0;
    std::int64_t count = a_table->count;
    while (count > 0) {
        const std::int64_t step = count >> 1;
        const std::int64_t mid = first + step;
        if (a_table->entries[mid].key - a_key < 0) {
            first = mid + 1;
            count -= step + 1;
        } else {
            count = step;
        }
    }
    if (static_cast<std::uint64_t>(first) < static_cast<std::uint64_t>(a_table->count) &&
        a_table->entries[first].key == a_key) {
        return &a_table->entries[first];
    }
    return nullptr;
}
