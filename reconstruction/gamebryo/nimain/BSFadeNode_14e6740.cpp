// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x14e6740 BSFadeNode::GetFadeLimits
// Adapted bodies: none
#include "BSFadeNode_14e6740.h"

#include <cmath>

// Produces the near and far fade distances, scaled by the world bound radius when asked.
void BSFadeNode::GetFadeLimits(float& nearLimit, float& farLimit)
{
    float multiplier = 1.0f;
    if (scaleFlags109 & 2) {
        multiplier = std::pow(g_lodRadiusBase20d6684,
            std::log(worldBound.radius / g_lodRadiusUnit20d6680) * g_lodRadiusExponent20d6694);
    }

    float nearBase;
    const float* nearBasePtr;
    const float* farBasePtr;
    if (fadeKind == 4 && GetRTTI() == &g_altFadeNodeRtti33d3cd8) {
        nearBase = g_altNearFadeLimit33d3c38;
        nearBasePtr = &g_altNearFadeLimit33d3c38;
        farBasePtr = &g_altFadeLimit33d3c68;
    } else {
        nearBase = g_nearFadeLimit33d3c2c;
        nearBasePtr = &g_nearFadeLimit33d3c2c;
        farBasePtr = &g_farFadeLimit33d3c5c;
    }

    nearLimit = nearBase * multiplier;
    if (*nearBasePtr > 0.0f && nearLimit < g_minimumFadeLimit34869a8) {
        nearLimit = g_minimumFadeLimit34869a8;
    }
    farLimit = multiplier * *farBasePtr;
    if (*farBasePtr > 0.0f && farLimit < g_minimumFadeLimit34869a8) {
        farLimit = g_minimumFadeLimit34869a8;
    }
}
