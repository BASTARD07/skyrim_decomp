// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; sibling symbol map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10c88b0 bhkCharacterStateSwimming::Update
// CI hash: 0x10c88b0 ?Update@bhkCharacterStateSwimming@@UEAAXPEAVbhkCharacterController_10c88b0@@@Z
// kMaxVelocityDelta, kFloatingShare, kJumpDepth, kSurfaceDepth, input, wanted, velocity, position, height, gravity: GUESS(low)
// Adapted bodies: none.
#include "bhkCharacterStateSwimming_10c88b0.h"

namespace
{
    constexpr float kMaxVelocityDelta = 100.0f;
    constexpr float kFloatingShare = 0.5f;      // from this share of the body up, the character floats
    constexpr float kJumpDepth = 5.0f;          // no deeper than this the character can jump
    constexpr float kSurfaceDepth = 0.142875f;  // depth below the water height that counts as the surface
}

// Moves a swimming character by its wanted velocity, lets gravity pull it or push it up to the water
// surface, and passes on a wanted change to another state.
void bhkCharacterStateSwimming::Update(bhkCharacterController_10c88b0* a_controller)
{
    MovementInput_10c88b0 input;
    input.gain = 1.0f;
    input.forward = a_controller->forwardVec;
    input.up = g_up3337700;
    input.currentVelocity = a_controller->outVelocity;
    const Vector_10c88b0 wanted = a_controller->velocityMod;
    // The movement routine takes the forward speed first and the sideways speed second.
    input.desiredVelocity.quad = _mm_setr_ps(wanted.GetY(), wanted.GetX(), wanted.GetZ(), 0.0f);
    input.maxVelocityDelta = kMaxVelocityDelta;
    input.surfaceVelocity = a_controller->surfaceInfo.surfaceVelocity;
    if (a_controller->HasFlag(kSupport)) {
        input.surfaceNormal = a_controller->supportNorm;
    } else {
        input.surfaceNormal = g_up3337700;
    }
    Vector_10c88b0& velocity = a_controller->outVelocity;
    CalculateMovement_11033f0(input, velocity);

    Vector_10c88b0 position;
    a_controller->GetPositionImpl(position, false);
    float height = position.GetZ() - a_controller->direction[2];
    if (a_controller->swimFloatHeight >= kFloatingShare) {
        height += a_controller->actorHeight * kFloatingShare * a_controller->swimFloatHeight;
    }

    const Vector_10c88b0 gravity = *a_controller->GetWorldImpl()->GetGravity();
    if (a_controller->swimFloatHeight < kFloatingShare) {
        if (height > a_controller->waterHeight - kJumpDepth) {
            a_controller->SetFlag(kCanJump);
        }
        if (a_controller->wantState == CharacterStateType_10c88b0::kJumping && a_controller->HasFlag(kCanJump)) {
            a_controller->ApplyWantedState();
        } else if (height < a_controller->waterHeight - kSurfaceDepth) {
            velocity.AddScaled(gravity, a_controller->gravity, -a_controller->stepInfo.deltaTime);
        }
    } else if (!a_controller->HasFlag(kShouldersUnderWater)) {
        a_controller->SetFlag(kCanJump);
        if (a_controller->wantState == CharacterStateType_10c88b0::kJumping) {
            a_controller->ApplyWantedState();
        } else {
            if (velocity.GetLane(2) > 0.0f) {
                a_controller->outVelocity[2] = 0.0f;
            }
            velocity.AddScaled(gravity, a_controller->gravity, a_controller->stepInfo.deltaTime);
        }
    } else if (a_controller->HasFlag(kSwimAtWaterSurface) && velocity.GetLane(2) < 0.0f) {
        a_controller->outVelocity[2] = 0.0f;
    } else if (a_controller->gravity != 1.0f && (a_controller->flags & (kSupport | kHasPotentialSupportManifold)) == 0) {
        velocity.AddScaled(gravity, a_controller->gravity, a_controller->stepInfo.deltaTime);
    }

    a_controller->ApplyInitialVelocity();
    if (a_controller->wantState == CharacterStateType_10c88b0::kOnGround || a_controller->wantState == CharacterStateType_10c88b0::kInAir) {
        a_controller->ApplyWantedState();
    }
}
