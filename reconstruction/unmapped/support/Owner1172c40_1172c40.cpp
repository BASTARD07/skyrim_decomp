// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1172c40 Owner1172c40::AddEntry
// Adapted bodies: none
#include "Owner1172c40_1172c40.h"

// Populates the next free slot in the 16-entry inline array and increments count, returning null when full.
Item1172c40* Owner1172c40::AddEntry(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    float         a_arg3,
    float         a_arg4,
    float         a_arg5,
    std::uint32_t a_arg6)
{
    Item1172c40* result = nullptr;
    if (count < 16)
    {
        items[count].field00 = a_arg1;
        items[count].field10 = a_arg2;
        items[count].field04 = a_arg3;
        items[count].field08 = a_arg4;
        items[count].field0C = a_arg5;
        items[count].field14 = a_arg6;
        result = &items[count++];
    }

    return result;
}
