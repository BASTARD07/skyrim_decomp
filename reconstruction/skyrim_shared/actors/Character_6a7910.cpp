// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a7910 Character::UpdateCachedRadius6a7910
// CI hash: 0x6a7910 ?UpdateCachedRadius6a7910@Character@@QEAAMXZ
// Adapted bodies: none
#include "Character_6a7910.h"

#include <algorithm>

// Half the wider horizontal bound extent at the current scale, at least the smallest radius; caches it in the process.
float Character::UpdateCachedRadius6a7910()
{
    // Without a footprint the smallest radius stands.
    float radius = 16.0f;  // RULE-EXCEPTION: R11, a named constant or global changes the codegen (see the 0x6a7910 cookbook note)
    const NiPoint3 boundMax = GetBoundMax();
    const NiPoint3 boundMin = GetBoundMin();
    const float width = boundMax.x - boundMin.x;
    const float depth = boundMax.y - boundMin.y;
    const float extent = depth > width ? depth : width;
    if (extent > 0.0f) {
        radius = std::max(radius, GetScale() * extent * 0.5f);
        AIProcess* process = currentProcess;
        if (process && process->cachedValues) {
            process->cachedValues->cachedRadius = radius;
            process->cachedValues->validFlags |= CachedValues::kRadiusValid;
        }
    }
    return radius;
}
