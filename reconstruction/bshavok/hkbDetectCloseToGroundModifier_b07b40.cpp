// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb07b40 hkbDetectCloseToGroundModifier::modify
// CI hash: 0xb07b40 ?modify@hkbDetectCloseToGroundModifier@@UEAAXAEBVhkbContext@@AEAVhkbGeneratorOutput@@@Z
// raycaster, fraction, from, to, normal, modelTransform, body, isHit: GUESS(low)
// Adapted bodies: none here; see the header
#include "hkbDetectCloseToGroundModifier_b07b40.h"

// Casts a ray down from the bone: from its rigid body when a bone of the ragdoll is given, else from the animated pose.
void hkbDetectCloseToGroundModifier::modify(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    hkaRaycastInterface* raycaster = a_context.character->Functionad7f70();
    if (animBoneIndex >= a_output.GetCount(hkbGeneratorOutput::kPose)) {
        return;
    }

    float     fraction = 3.40282e+38f;  // a little less than FLT_MAX; guess: stands for no limit
    hkVector4 from;
    if (boneIndex != kNoBone) {
        const hkpRigidBody* body = GetRigidBody(*a_context.character->GetRagdoll(), boneIndex);
        // NOTE: original does not check for a bone without a body.
        from = body->transform.translation;
    } else {
        hkQsTransform modelTransform;
        Functionad8a40(animBoneIndex, a_output, a_context.character->setup->animationSkeleton, modelTransform);
        StoreTransformed(from, a_output.GetWorldFromModel(), modelTransform.translation);
    }

    hkVector4 to = from;
    AddScaled(to, a_context.GetUp(), -raycastDistanceDown);

    a_context.GetWorld()->MarkForWrite();
    hkVector4  normal;
    const bool isHit = raycaster->castRay(from, to, collisionFilterInfo, fraction, normal);
    a_context.GetWorld()->UnmarkForWrite();

    isCloseToGround = false;
    if (!isHit || fraction * raycastDistanceDown >= closeToGroundHeight) {
        return;
    }
    isCloseToGround = true;
}
