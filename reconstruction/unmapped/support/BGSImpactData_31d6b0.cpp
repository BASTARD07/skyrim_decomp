// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x31d6b0 BGSImpactData::BGSImpactData
// CI hash: 0x31d6b0 ??0BGSImpactData@@QEAA@XZ
// Adapted bodies: none
#include "BGSImpactData_31d6b0.h"

#include <cstring>

// Constructs an impact-data form with default thresholds, sound level, and null links.
BGSImpactData::BGSImpactData()
{
    formType = 0x64u;
    std::memset(&data, 0, sizeof(data));
    data.effectDuration = 0.25f;
    data.orient = 2u;
    data.angleThreshold = 15.0f;
    data.placementRadius = 16.0f;
    textureSet = nullptr;
    secondaryTextureSet = nullptr;
    sound1 = nullptr;
    sound2 = nullptr;
    hazard = nullptr;
    data.soundLevel = 1u;
}
