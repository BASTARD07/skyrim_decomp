// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0xdbd660 Functiondbd660
// Adapted bodies: none
#include "FreeFunction_dbd660.h"

// Return true if year is a Gregorian leap year.
bool Functiondbd660(std::int32_t year)
{
    return (year % 4 == 0) && ((year % 100 != 0) || (year % 400 == 0));
}
