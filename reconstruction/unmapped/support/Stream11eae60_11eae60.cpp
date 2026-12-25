// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eae60 Stream11eae60::ReadArray
// CI hash: 0x11eae60 ?ReadArray@Stream11eae60@@QEAA_NAEAVNumberArray11eae60@@@Z
// Adapted bodies: none
#include "Stream11eae60_11eae60.h"

// BUG: the result of Resize is not tested, so the numbers are read even when there is no room. It always gives true.
bool Stream11eae60::ReadArray(NumberArray11eae60& a_array)
{
    std::uint32_t count;
    ReadCount(count);
    a_array.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        ReadNumber(a_array[i]);
    }
    return true;
}
