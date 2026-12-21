// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaeb5c0 hkbClipGenerator::checkAtEnd
// Adapted bodies: none
#include "hkbClipGenerator_aeb5c0.h"

void hkbClipGenerator::checkAtEnd()
{
    if (atEnd) {
        const float speed = GetEffectivePlaybackSpeed();
        if (animationControl->endTime >= localTime) {
            atEnd = !(speed > 0.0f);
        } else {
            atEnd = speed >= 0.0f;
        }
    }
}
