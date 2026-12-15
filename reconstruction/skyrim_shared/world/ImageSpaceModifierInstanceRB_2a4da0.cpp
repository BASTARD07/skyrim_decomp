// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a4da0 ImageSpaceModifierInstanceRB::Function2a4da0
// Adapted bodies: none
#include "ImageSpaceModifierInstanceRB_2a4da0.h"

// While the instance has strength: stamps its age on first use, copies two values read from the target's bound into the data and hands the data on.
void ImageSpaceModifierInstanceRB::Function2a4da0()
{
    if (strength <= 0.0f) {
        return;
    }
    if (age <= kUnsetAge) {
        age = g_currentTime31a5810;
    }
    if (target) {
        Vec2 position;
        target->worldBound.Function14eed20(&position);
        data.data[ImageSpaceModData::kRBValue11] = position.x;
        data.data[ImageSpaceModData::kRBValue12] = position.y;
    }
    g_imageSpaceManager33d40a0->Function14eece0(&data);
}
