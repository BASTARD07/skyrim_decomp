// Source exposure: mixed (pinned image listing, CrashLogger and Fallout 4 PDB names, community and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned listing. The event, indices and state also agree with the adjacent constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb07b40 hkbDetectCloseToGroundModifier::Func23_140A2BBA0
// Adapted bodies: none
#include "hkbDetectCloseToGroundModifier_b07b40.h"

// Cast down from the selected bone and record whether the hit is within the ground threshold.
void hkbDetectCloseToGroundModifier::Func23_140A2BBA0(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    constexpr int kWorldFromModelTrack = 0;
    constexpr int kPoseTrack = 2;
    constexpr int kNoBone = -1;
    auto* raycaster = a_context.character->GetRaycaster();
    const auto* tracks = a_output.tracks;
    const int boneCount = tracks->trackCount > kPoseTrack ?
        a_output.tracks->GetHeaders()[kPoseTrack].count : 0;
    if (animBoneIndex >= boneCount) {
        return;
    }

    float fraction = g_initialHitFraction;
    hkVector4 start;
    if (boneIndex != kNoBone) {
        auto* driver = a_context.character->driver;
        auto* ragdoll = driver == nullptr ? nullptr : driver->GetRagdoll();
        const int index = ragdoll->boneToBody[boneIndex];
        const auto* body = index >= 0 ? ragdoll->bodies[index] : nullptr;
        // NOTE: original assumes the selected ragdoll bone has a rigid body.
        start = body->position;
    } else {
        hkQsTransform boneTransform;
        GetBoneTransform(animBoneIndex, a_output, a_context.character->setup->skeleton, boneTransform);
        const Track_aeb9c0 worldFromModel(a_output.tracks, kWorldFromModelTrack);
        StoreTransformed(start, *static_cast<const hkQsTransform*>(worldFromModel.data), boneTransform.translation);
    }

    hkVector4 end = start;
    const float distance = -raycastDistanceDown;
    const auto& up = a_context.GetUp();
    // Offset all four components in the character's down direction.
    end.quad = _mm_add_ps(end.quad, _mm_mul_ps(_mm_set1_ps(distance), up.quad));
    hkVector4 normal;
    a_context.GetWorld()->MarkForWrite();
    const bool hit = raycaster->CastRay(start, end, collisionFilterInfo, fraction, normal);
    a_context.GetWorld()->UnmarkForWrite();

    isCloseToGround = false;
    // NOTE: original also marks an unordered distance as close after a hit.
    if (hit && !(fraction * raycastDistanceDown >= closeToGroundHeight)) {
        isCloseToGround = true;
    }
}
