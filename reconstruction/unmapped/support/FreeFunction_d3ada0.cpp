// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd3ada0 Functiond3ada0
// Adapted bodies: none
#include "FreeFunction_d3ada0.h"

// Binary-searches the sorted pointer array for a_key and returns its index, or -1 if missing.
std::int64_t Functiond3ada0(const SearchArrayd3ada0* a_array, std::int32_t a_key)
{
    std::int64_t first = 0;
    std::int64_t span = a_array->count;
    while (span > 0)
    {
        const std::int64_t half = span >> 1;
        const std::int64_t mid = first + half;
        if (a_array->items[mid]->key < a_key)
        {
            first = mid + 1;
            span -= half + 1;
        }
        else
        {
            span = half;
        }
    }
    if (static_cast<std::uint64_t>(first) < static_cast<std::uint64_t>(a_array->count) &&
        a_array->items[first]->key == a_key)
    {
        return first;
    }
    return -1;
}
