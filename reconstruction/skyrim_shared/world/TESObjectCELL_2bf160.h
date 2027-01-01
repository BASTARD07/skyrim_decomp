// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESWorldSpace: EXE_RTTI
// TESWorldSpace::GetDefaultWaterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellFlags, waterHeight, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::StoreWaterHeight, WaterHeightsMatch, kNoOwnWaterHeight, newLevel, worldHeight, cellHeight: GUESS(low)
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    float GetDefaultWaterHeight() const;
};

// The water height a cell keeps when it only uses its world's default.
constexpr float kNoOwnWaterHeight = FLT_MAX;

// Guess: two water heights count as the same unless they are a thousandth or more apart; a
// difference that is not a number does not count as apart.
inline bool WaterHeightsMatch(float worldHeight, float cellHeight)
{
    if (worldHeight > cellHeight) {
        return !(worldHeight - cellHeight >= 0.001f);
    }
    return !(cellHeight - worldHeight >= 0.001f);
}
