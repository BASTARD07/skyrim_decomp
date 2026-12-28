// Near miss: 96.35% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf581b0 NiControllerSequence::Functionf581b0
// Adapted bodies: none known
#include "include/f581b0/NiControllerSequence_f581b0.h"

#include <cfloat>

bool NiControllerSequence::Functionf581b0(NiControllerSequence* a_destination, float a_duration, float a_destinationFrame, std::int32_t a_priority, float a_sourceWeight, float a_destinationWeight, NiControllerSequence* a_timeSync)
{
    Deactivate(0.0f, true);
    if (!(a_duration > 0.0f)) {
        a_duration = 0.0001f;
    }
    if (a_destination->state != AnimState::kInactive || state != AnimState::kInactive) {
        return false;
    }

    seqWeight = a_sourceWeight;
    partnerSequence = nullptr;
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        InterpArrayItem& item = interpArray[i];
        if (item.interpolator._ptr && item.blendInterp) {
            const std::int8_t priority = item.priority != -1 ? item.priority : static_cast<std::int8_t>(a_priority);
            item.blendIdx = item.blendInterp->AddInterpInfo(item.interpolator._ptr, seqWeight, priority, 1.0f);
        }
    }
    Functionf5b6e0(AnimState::kAnimating);
    lastTime = -FLT_MAX;
    lastScaledTime = 0.0f;

    if (!a_destination->Activate(static_cast<std::int8_t>(a_priority), false, a_destinationWeight, a_duration, a_timeSync, true)) {
        return false;
    }
    Deactivate(a_duration, true);
    destFrame = lastScaledTime / frequency;
    a_destination->destFrame = a_destinationFrame / a_destination->frequency;
    return true;
}
