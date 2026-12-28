// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; CommonLibSSE-NG declarations; merged units of this project).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none in this file; the header takes GetReal, ToNiPoint3 and GetGamePosition from bshavok/bhkCharRigidBodyController_1099c20.h.
// 0x10c7cc0 bhkCharacterStateInAir_10c7cc0::Unk_08
// CI hash: 0x10c7cc0 ?Unk_08@bhkCharacterStateInAir_10c7cc0@@UEAAXPEAVbhkCharacterController_10c7cc0@@@Z
#include "bhkCharacterStateInAir_10c7cc0.h"

// Moves a falling character: lands it when it is supported, steers it in the air and adds the pull of gravity.
void bhkCharacterStateInAir_10c7cc0::Unk_08(bhkCharacterController_10c7cc0* a_controller)
{
    if (a_controller->HasSupport()) {
        a_controller->flags |= kHitDamage;
        a_controller->wantState = hkpCharacterStateType::kOnGround;
    } else if (a_controller->wantState == hkpCharacterStateType::kTotal && a_controller->fallTime > 1.0f && a_controller->GetFallDistance() < 0.1f) {
        // A long fall that covers no height means that the character is stuck: it lands where it is.
        a_controller->wantState = hkpCharacterStateType::kOnGround;
        a_controller->unk31E = true;
        hkVector4 position;
        a_controller->GetPositionImpl(position, true);
        a_controller->pushDelta = position;
    }

    if (a_controller->wantState != hkpCharacterStateType::kTotal) {
        if (a_controller->wantState != hkpCharacterStateType::kJumping) {
            a_controller->fallTime = 0.0f;
            a_controller->ApplyWantedState();
            return;
        }
        a_controller->wantState = hkpCharacterStateType::kTotal;
    }

    if (a_controller->acrobatics > 0.0f) {
        hkpMovementUtilInput input;
        if ((a_controller->flags & (kChaseBip | kFollowRagdoll)) != 0) {
            input.gain = 1.0f;
        } else {
            input.gain = a_controller->acrobatics * g_airControlScale20d197c + g_airControlBase33376cc;
        }
        input.forward = a_controller->forwardVec;
        input.up = g_upAxis3337700;
        input.surfaceNormal = g_upAxis3337700;
        input.surfaceVelocity = a_controller->surfaceInfo.surfaceVelocity;
        input.velocity = a_controller->outVelocity;
        input.maxVelocityDelta = maxVelocityDelta;
        // The wanted velocity has y as its forward part and x as its sideways part.
        const __m128 wanted = a_controller->velocityMod.quad;
        const float side = GetReal(wanted);
        // The second lane of the velocity change is y.
        const float ahead = GetReal(_mm_shuffle_ps(wanted, wanted, _MM_SHUFFLE(1, 1, 1, 1)));
        // No upward velocity is wanted.
        input.desiredVelocity.quad = _mm_setr_ps(ahead, side, 0.0f, 0.0f);
        CalculateMovement(input, a_controller->outVelocity);

        hkVector4& velocity = a_controller->outVelocity;
        // Steering changes no vertical speed: first the vertical part of the result goes.
        const __m128 negatedRise = _mm_sub_ps(g_zeroVector19ba4b0, Dot3(velocity.quad, g_upAxis3337700.quad));
        // The negated vertical speed, along the up direction, cancels it.
        velocity.quad = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(negatedRise, negatedRise, _MM_SHUFFLE(0, 0, 0, 0)), g_upAxis3337700.quad), velocity.quad);
        // Then the vertical part from before the steering comes back.
        velocity.quad = _mm_add_ps(_mm_mul_ps(Dot3(input.velocity.quad, g_upAxis3337700.quad), g_upAxis3337700.quad), velocity.quad);
    }

    // The way up keeps the plain gravity and raises the height the fall starts from.
    float gravityMult = 1.0f;
    const float height = a_controller->GetGamePosition().z;
    if (height > a_controller->fallStartHeight) {
        a_controller->fallStartHeight = height;
    } else {
        gravityMult = g_downwardGravityScale20d2558;
    }

    if (a_controller->GetHavokWorld() != nullptr) {
        const hkVector4* gravity = a_controller->GetHavokWorld()->GetGravity();
        // The gravity of the world, scaled for this character.
        const __m128 pull = _mm_mul_ps(_mm_set1_ps(gravityMult * a_controller->gravity), gravity->quad);
        // Adds the change of velocity over this step.
        a_controller->outVelocity.quad = _mm_add_ps(_mm_mul_ps(pull, _mm_set1_ps(a_controller->stepInfo.deltaTime)), a_controller->outVelocity.quad);
    }

    a_controller->UpdateFalling();
}
