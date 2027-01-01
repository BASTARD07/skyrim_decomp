// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb17c60 hkbSenseHandleModifier::GetSensorPosition
// CI hash: 0xb17c60 ?GetSensorPosition@hkbSenseHandleModifier@@QEAAXAEBVhkbContext@@AEBVhkbGeneratorOutput@@AEAUhkVector4@@@Z
// kAnyDistance, skeleton, modelTransform, ragdoll, body, collector, frame, frameTransform: GUESS(low)
// Adapted bodies: none here; see the header
#include "hkbSenseHandleModifier_b17c60.h"

namespace
{
    constexpr float kAnyDistance = 3.40282e+38f;  // a little less than FLT_MAX; guess: stands for no limit
}

// Where the sensor is in the world: on a bone of the animation, on a body of the ragdoll, or on the character itself.
void hkbSenseHandleModifier::GetSensorPosition(const hkbContext& a_context, const hkbGeneratorOutput& a_output, hkVector4& a_out)
{
    const hkaSkeleton* const skeleton = a_context.character->setup->animationSkeleton;
    if (sensorAnimationBoneIndex >= 0 && sensorAnimationBoneIndex < skeleton->bones._size) {
        hkQsTransform modelTransform;
        Functionad8a40(sensorAnimationBoneIndex, a_output, skeleton, modelTransform);
        StoreTransformed(a_out, modelTransform, sensorLocalOffset);
        StoreTransformed(a_out, a_output.GetWorldFromModel(), a_out);
        return;
    }

    // NOTE: original does not test for a character without a ragdoll.
    const hkaRagdollInstance* const ragdoll = a_context.character->GetRagdoll();
    if (sensorRagdollBoneIndex >= 0 && sensorRagdollBoneIndex < ragdoll->skeleton->bones._size && GetRigidBody(*ragdoll, sensorRagdollBoneIndex)) {
        hkpRigidBody* const body = GetRigidBody(*ragdoll, sensorRagdollBoneIndex);
        SetTransformedPosition(a_out, body->motion.motionState.transform, sensorLocalOffset);
        if (GetText(sensorLocalFrameName) && body->localFrame) {
            hkbClosestLocalFrameCollector collector(GetText(sensorLocalFrameName));
            collector.Functionb27b50(body);
            body->localFrame->GetNearbyFrames(sensorLocalOffset, kAnyDistance, collector);
            const hkLocalFrame* const frame = collector.unk10.unk10;
            if (frame) {
                hkTransform frameTransform;
                frame->GetTransform(frameTransform);
                SetTransformedPosition(a_out, frameTransform, sensorLocalOffset);
                SetTransformedPosition(a_out, body->motion.motionState.transform, a_out);
            }
        }
        if (extrapolateSensorPosition) {
            AddScaled(a_out, body->motion.linearVelocity, timeSinceLastModify);
        }
    } else {
        StoreTransformed(a_out, *a_context.character->worldFromModel, sensorLocalOffset);
    }
}
