// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0x940200 Function940200
// Adapted bodies: none
#include "FreeFunction_940200.h"

// Compares two entries by signed 32-bit value at +0x30, negating the result when *ascending is false.
int Function940200(const bool* ascending, const IntEntry940200* const* lhs, const IntEntry940200* const* rhs)
{
    const std::int32_t a = (*lhs)->value;
    const std::int32_t b = (*rhs)->value;
    int result = 0;
    if (a < b) {
        result = -1;
    }
    if (a > b) {
        result = 1;
    }
    if (!*ascending) {
        result = -result;
    }
    return result;
}
