// Source exposure: mixed (CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, hkaNURBS::IsUnique: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index, a_knots, a_count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "hkBool.h"

class hkaNURBS
{
public:
    static hkBool IsUnique(int a_index, float** a_knots, int a_count);  // compared: 0xcb7ef0
};
