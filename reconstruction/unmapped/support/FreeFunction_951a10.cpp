// Source exposure: binary-analysis and project reconstruction.
// Code origin: search based on the nearby sorted insert, checked against the pinned listing, adapted from the unpublished local 0x3afa90 search seed.
// SPDX-License-Identifier: CC0-1.0
// 0x951a10 Function951a10
// Adapted bodies: search loop adapted from unpublished FreeFunction_3afa90.cpp by pondturtle and Sorted_3afb30::Insert in reconstruction/leaves/BSTSortedArrayInsert_01.cpp at ef685956485a, CC0-1.0.
#include "FreeFunction_951a10.h"

// Return the matching index or the insertion point and report whether the key was present.
std::uint32_t Function951a10(const BSTSortedArrayInsert_01_ns::Sorted_951b40& array,
    const std::uint64_t& key, const void*, bool& found)
{
    constexpr std::uint32_t notFound = ~0u;
    std::uint32_t position = notFound;
    found = false;
    const auto count = array.size;
    std::int32_t low = 0;
    if (count == 0) {
        position = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && position == notFound) {
            const auto mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const std::uint64_t* values = array.data;
            const int order = key > values[mid] ? 1 : (key < values[mid] ? -1 : 0);
            if (order < 0) {
                high = static_cast<std::int32_t>(mid) - 1;
            } else if (order == 0) {
                position = mid;
                found = true;
            } else {
                low = static_cast<std::int32_t>(mid) + 1;
            }
        }
        if (position == notFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }
    return position;
}
