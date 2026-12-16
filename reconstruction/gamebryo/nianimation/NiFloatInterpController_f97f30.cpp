// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xfc0b50 (reconstruction/gamebryo/niparticle/NiPSysModifierFloatCtlr_fc0b50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf97f30 NiFloatInterpController::CreatePoseInterpolator
// 0xf97fb0 NiFloatInterpController::SynchronizePoseInterpolator
// Adapted bodies: none
// CI hash: 0xf97f30 ?CreatePoseInterpolator@NiFloatInterpController@@UEAAPEAVNiInterpolator@@G@Z
// CI hash: 0xf97fb0 ?SynchronizePoseInterpolator@NiFloatInterpController@@UEAAXPEAVNiInterpolator@@G@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiFloatInterpController_f97f30.h"

// Makes an interpolator that holds the target's present value.
NiInterpolator* NiFloatInterpController::CreatePoseInterpolator(std::uint16_t)
{
    float value;
    GetTargetFloatValue(value);
    return new NiFloatInterpolator(value);
}

// True when the type is NiFloatInterpolator or derives from it.
inline bool IsFloatInterpolator(const NiRTTI* a_type)
{
    for (; a_type; a_type = a_type->baseRTTI) {
        if (a_type == &NiRTTI_NiFloatInterpolator) {
            return true;
        }
    }
    return false;
}

// The object as a float interpolator, or null when it is something else.
inline NiFloatInterpolator* ToFloatInterpolator(NiInterpolator* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return IsFloatInterpolator(a_object->GetRTTI()) ? static_cast<NiFloatInterpolator*>(a_object) : nullptr;
}

// Sets the interpolator to the target's present value.
void NiFloatInterpController::SynchronizePoseInterpolator(NiInterpolator* a_interpolator, std::uint16_t)
{
    NiFloatInterpolator* interpolator = ToFloatInterpolator(a_interpolator);
    float value;
    GetTargetFloatValue(value);
    // NOTE: original calls this with a null pointer too when the object has another type.
    interpolator->SetPoseValue(value);
}
