// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: declarations as labelled; the setting and its name from the pinned image; WorldToCellCoord as in the merged unmapped/support/FreeFunction_1b6090.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WorldToCellCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// kCellSize, a_pos: GUESS(low)
#pragma once

#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2c89c0.h"
#include "TESObjectCELL_2d94b0.h"

constexpr float kCellSize = 4096.0f;  // the side of an exterior cell, as 1 << kCellShift

// The same step as CellCoordinate, in the function of its own that the image has for it.
// noinline: own body at 0x1b6090, compared in unmapped/support/FreeFunction_1b6090.cpp; the image calls it out of line from UpdateSeenDataForPlayerLoc
__declspec(noinline) inline int WorldToCellCoord(float a_pos)
{
    return CellCoordinate(a_pos);
}
