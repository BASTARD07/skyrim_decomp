// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd48170 GFxMovieRoot::GetControllerMaskByFocusGroup
// Adapted bodies: none
#include "GFxMovieRoot_d48170.h"

// Returns a 16-bit mask with bit i set for each controller assigned to a_focusGroupIndex.
std::uint32_t GFxMovieRoot::GetControllerMaskByFocusGroup(std::uint32_t a_focusGroupIndex) const
{
    std::uint32_t mask = 0;
    for (std::uint32_t i = 0, bit = 1; i < kMaxControllers; ++i, bit <<= 1) {
        if (focusGroupIndexes[i] == a_focusGroupIndex) {
            mask |= bit;
        }
    }
    return mask;
}
