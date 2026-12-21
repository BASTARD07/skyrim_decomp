// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b4b50 Function12b4b50
// Adapted bodies: none
#include "FreeFunction_12b4b50.h"

// Maps the integer value returned by Helper1290fc0 to its corresponding output code.
std::uint32_t Function12b4b50()
{
    switch (Helper1290fc0()) {
    case 2:
        return 2;
    case 3:
        return 1;
    case 4:
        return 0;
    case 5:
        return 4;
    default:
        return 0;
    }
}
