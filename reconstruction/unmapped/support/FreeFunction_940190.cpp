// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// 0x940190 Function940190
// Adapted bodies: none
#include "FreeFunction_940190.h"

// Compares two entries by float value at +0x30, negating the result when *ascending is false.
int Function940190(const bool* ascending, const FloatEntry940190* const* lhs, const FloatEntry940190* const* rhs)
{
    const float a = (*lhs)->value;
    const float b = (*rhs)->value;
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
