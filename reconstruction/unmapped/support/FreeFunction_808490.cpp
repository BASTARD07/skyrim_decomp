// Source exposure: mixed (the pinned image listing; merged header skyrim/ai/BSPointerHandleManagerInterface.h).
// Code origin: original reconstruction from the pinned image listing; handle smart pointer from skyrim/ai/BSPointerHandleManagerInterface.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x808490 TargetQuery_808490::Function808490
#include "FreeFunction_808490.h"

// Computes a point along the line from the attacker's torso toward the target's torso, scaled by a percentage lead factor.
Vec3_808490 TargetQuery_808490::Function808490(float a_leadPercent) const
{
    Vec3_808490 result = g_zeroPoint_808490;
    if (Actor_808490* const src = attacker) {
        result = src->position;
        result.z += GetActorHeight_808490(src) * 0.5f;
    }

    Vec3_808490 targetPos = g_zeroPoint_808490;
    if (enabled != 0) {
        HandleHolder_808490* const holder = slot->holder;
        if ((holder && holder->handle.handle != 0) || targetRef != nullptr) {
            if (holder && holder->handle.handle != 0) {
                RefSmartPtr_808490 ref(holder->handle);
                if (ref.get()) {
                    targetPos = ref->position;
                    if (Actor_808490* const targetActor = ref->AsActor()) {
                        targetPos.z += GetActorHeight_808490(targetActor) * 0.5f;
                    }
                }
            } else if (targetRef) {
                targetPos = targetRef->position;
                if (targetRef->AsActor()) {
                    targetPos.z += GetActorHeight_808490(targetRef->AsActor()) * 0.5f;
                }
            }

            Vec3_808490 delta = targetPos - result;
            const float dist = delta.Unitize();
            result.x += dist * delta.x * a_leadPercent * 0.01f;
            result.y += dist * delta.y * a_leadPercent * 0.01f;
            result.z += dist * delta.z * a_leadPercent * 0.01f;
        }
    }

    return result;
}
