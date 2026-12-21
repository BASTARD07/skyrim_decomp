// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x5ba7b0 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ba7b0 FindMaxMagnitudeVisitor::Visit
// Adapted bodies: none
#include "FindMaxMagnitudeVisitor_5ba7b0.h"

std::uint32_t FindMaxMagnitudeVisitor::Visit(const ActiveEffect* a_effect)
{
    if (a_effect && a_effect != excludedEffect) {
        if (a_effect->GetBaseObject()->archetype == 0x20 && a_effect->value90 == 0x3F) {
            if (a_effect->magnitude > maxMagnitude) {
                maxMagnitude = a_effect->magnitude;
            }
        }
    }
    return 1;
}
