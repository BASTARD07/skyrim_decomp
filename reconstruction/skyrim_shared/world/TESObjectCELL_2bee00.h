// Source exposure: mixed (community headers; CrashLogger PDB names; binary-analysis of the pinned image; repo units; sibling sources through the cell header).
// Code origin: original reconstruction from the pinned image listing; declarations follow CommonLibSSE-NG and the repo's cell units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::GetExteriorWaterHeight, cellFlags, waterHeight, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESWorldSpace::GetDefaultWaterHeight, TESObjectCELL, IsInteriorCell, Flag, kIsInteriorCell, kHasWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainsWater, kNoWaterHeight, kOwnWaterHeightLimit: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the world base follows skyrim_shared/world/TESObjectCELL_2bba70.h
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESWorldSpace : public TESForm
{
public:
    float GetDefaultWaterHeight() const;
};

// The height reported where there is no water.
constexpr float kNoWaterHeight = -FLT_MAX;

// A cell height at or above this means the world's default applies.
constexpr float kOwnWaterHeightLimit = 2147483648.0f;
