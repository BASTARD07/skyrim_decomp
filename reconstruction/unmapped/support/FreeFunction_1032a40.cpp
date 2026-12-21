// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1032a40 Function1032a40
// Adapted bodies: none
#include "FreeFunction_1032a40.h"

std::uint64_t Function1032a40(std::uint64_t a_width, std::uint64_t a_height, std::uint64_t a_depth)
{
    std::uint64_t levels = 1;
    while (a_height > 1 || a_width > 1 || a_depth > 1) {
        ++levels;
        a_height = (a_height > 1) ? (a_height >> 1) : a_height;
        a_width = (a_width > 1) ? (a_width >> 1) : a_width;
        a_depth = (a_depth > 1) ? (a_depth >> 1) : a_depth;
    }
    return levels;
}
