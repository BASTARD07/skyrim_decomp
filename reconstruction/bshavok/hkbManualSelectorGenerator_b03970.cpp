// Source exposure: mixed (CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb03970 hkbManualSelectorGenerator::sub_140A279D0
// Adapted bodies: none
#include "hkbManualSelectorGenerator_b03970.h"

// Bound the signed selection using zero and the last index.
char hkbManualSelectorGenerator::sub_140A279D0() const
{
    const std::int8_t limit = static_cast<std::int8_t>(field50 - 1);
    const std::int8_t current = field58;
    if (current < 0) {
        return 0;
    }
    return current > limit ? static_cast<char>(limit) : static_cast<char>(current);
}
