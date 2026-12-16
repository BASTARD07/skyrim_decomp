// Source exposure: mixed (CrashLogger PDB name; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0d400 Scaleform::GFx::NumberUtil::IsNaN
// Adapted bodies: none
#include "FreeFunction_d0d400.h"
#include <cstring>

// Identify NaNs by their all-ones exponent and nonzero fraction.
bool IsNaN(double a_value)
{
    std::uint64_t bits;
    std::memcpy(&bits, &a_value, sizeof(bits));
    if ((bits & 0x7ff0000000000000ULL) != 0x7ff0000000000000ULL) {
        return false;
    }
    if ((bits & 0x000fffffffffffffULL) == 0) {
        return false;
    }
    return true;
}
