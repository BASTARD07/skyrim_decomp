// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf1f810 NiPick::NiPick
// Adapted bodies: none
#include "NiPick_f1f810.h"

// Initializes the pick target pointer, results array, and default pick query flags.
NiPick::NiPick(std::uint32_t arraySize, std::uint32_t growBy)
    : target()
    , results(arraySize, growBy)
{
    field00 = nullptr;
    field08 = 1;
    field0C = 1;
    field10 = true;
    field11 = false;
    target.Reset();
    flag48 = false;
    flag49 = false;
    flag4A = false;
    flag4B = false;
    field40 = nullptr;
}
