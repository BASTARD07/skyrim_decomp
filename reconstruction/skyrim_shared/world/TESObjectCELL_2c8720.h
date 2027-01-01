// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing).
// Code origin: declarations as labelled; the setting and its name from the pinned image; WorldToCellCoord as in the merged unmapped/support/FreeFunction_1b6090.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WorldToCellCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// kCellShift, kCellSize, a_pos: GUESS(low)
#pragma once

#include <cstdint>

#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2c89c0.h"
#include "TESObjectCELL_2d94b0.h"

// The side of an exterior cell is 1 << kCellShift units.
constexpr int   kCellShift = 12;
constexpr float kCellSize = 4096.0f;

// The coordinate of the exterior cell that holds a world coordinate.
// noinline: own body at 0x1b6090, compared in unmapped/support/FreeFunction_1b6090.cpp; the image calls it out of line from UpdateSeenDataForPlayerLoc
__declspec(noinline) inline int WorldToCellCoord(float a_pos)
{
    const float truncated = static_cast<float>(static_cast<int>(a_pos));
    const float floored = a_pos - truncated >= 0.0f ? truncated : truncated - 1.0f;
    return static_cast<int>(floored) >> kCellShift;
}
