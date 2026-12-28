// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, except the helper named under Adapted bodies
// Adapted bodies: SetZRotation follows the merged unit skyrim_shared/world/BGSWaterCollisionManager_5249c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetZRotation, Transpose, a_matrix, a_angle, kHavokScale, process, controller, delta, rotation, heading, movement, graph, manager, hasRagdoll, ragdoll, ragdollAngles, pitch, angles, position, result, sine, cosine, sineAndCosine: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b1ab0 Actor::ProcessEvent
// CI hash: 0x6b1ab0 ?ProcessEvent@Actor@@UEAA?AW4BSEventNotifyControl@@PEBUBSTransformDeltaEvent@@PEAV?$BSTEventSource@UBSTransformDeltaEvent@@@@@Z
#include "Actor_6b1ab0.h"

// Game units to metres of the physics engine.
constexpr float kHavokScale = 0.0142875f;

// Sets a rotation about the vertical axis.
static inline void SetZRotation(NiMatrix3& a_matrix, float a_angle)
{
    const __m128 angle = _mm_set_ss(a_angle);  // passes the angle as the helper takes it
    const __m128 sineAndCosine = Function15a8050(_mm_cvtss_f32(angle));  // the helper returns both values in one vector
    const float  sine = _mm_cvtss_f32(sineAndCosine);  // the first part is the sine
    const float  cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineAndCosine, sineAndCosine, 1));  // the second part is the cosine

    a_matrix.entry[0][0] = cosine;
    a_matrix.entry[0][1] = sine;
    a_matrix.entry[0][2] = 0.0f;
    a_matrix.entry[1][0] = -sine;
    a_matrix.entry[1][1] = cosine;
    a_matrix.entry[1][2] = 0.0f;
    a_matrix.entry[2][0] = 0.0f;
    a_matrix.entry[2][1] = 0.0f;
    a_matrix.entry[2][2] = 1.0f;
}

// The rotation that undoes a_matrix.
static inline NiMatrix3 Transpose(const NiMatrix3& a_matrix)
{
    NiMatrix3 result;
    result.entry[0][0] = a_matrix.entry[0][0];
    result.entry[1][0] = a_matrix.entry[0][1];
    result.entry[2][0] = a_matrix.entry[0][2];
    result.entry[0][1] = a_matrix.entry[1][0];
    result.entry[1][1] = a_matrix.entry[1][1];
    result.entry[2][1] = a_matrix.entry[1][2];
    result.entry[0][2] = a_matrix.entry[2][0];
    result.entry[1][2] = a_matrix.entry[2][1];
    result.entry[2][2] = a_matrix.entry[2][2];
    return result;
}

// Moves the actor along with its animation. An actor that the physics engine throws about as a ragdoll is put
// where its ragdoll is.
BSEventNotifyControl Actor::ProcessEvent(const BSTransformDeltaEvent* a_event, BSTEventSource<BSTransformDeltaEvent>*)
{
    float    pitch = 0.0f;
    NiPoint3 angles;
    a_event->delta.rotate.ToEulerAnglesZXY(angles.z, angles.x, angles.y);

    ActorProcess* const           process = currentProcess;
    bhkCharacterController* const controller = process ? process->GetCharController() : nullptr;
    if (GetProcessLevel() == ActorProcess::kHighLevel) {
        NiMatrix3 rotation;
        if (actorState1.flyState != FLY_STATE::kNone && actorState1.flyState != FLY_STATE::kPerching) {
            MovementUtils::ComputeRotationFromEulerAngles(data.angle.z, data.angle.x, data.angle.y, rotation);
            rotation = Transpose(rotation);
            pitch = angles.x;
        } else {
            const float heading = GetHeading(false);
            SetZRotation(rotation, -heading);
        }

        // The movement of the animation, turned the way the actor faces.
        const NiTransform& delta = a_event->delta;
        const NiPoint3     movement(
            rotation.entry[0][0] * delta.translate.x + rotation.entry[0][1] * delta.translate.y + rotation.entry[0][2] * delta.translate.z,
            rotation.entry[1][0] * delta.translate.x + rotation.entry[1][1] * delta.translate.y + rotation.entry[1][2] * delta.translate.z,
            rotation.entry[2][0] * delta.translate.x + rotation.entry[2][1] * delta.translate.y + rotation.entry[2][2] * delta.translate.z);
        currentProcess->SetAnimationDelta(movement);
        if (controller && controller->IsNoSim()) {
            currentProcess->SetAnimationAngleMod(angles);
            controller->flags |= bhkCharacterController::kAnimAngleMod;
        } else {
            currentProcess->SetAnimationAngleModZ(angles.z);
            currentProcess->SetAnimationAngleModX(pitch);
        }
    }

    BSTSmartPointer<BShkbAnimationGraph>     graph;  // stays empty; the function still destroys it when an exception passes through
    BSTSmartPointer<BSAnimationGraphManager> manager;
    RagdollSystemUtils::HasRagdollFunctor    hasRagdoll;
    VisitGraphs6b7c40(*this, hasRagdoll);
    if (IsInRagdollState() && hasRagdoll.bSuccess && GetAnimationGraphManagerImpl(manager)) {
        NiTransform ragdoll;
        manager->GetActiveRagdollTransform(ragdoll);
        NiPoint3 ragdollAngles;
        ragdoll.rotate.ToEulerAnglesZXY(ragdollAngles.z, ragdollAngles.x, ragdollAngles.y);
        if (controller) {
            const hkVector4 position(ragdoll.translate, kHavokScale);
            controller->SetPositionImpl(position, true, false);
            controller->pitchAngle = ragdollAngles.x;
            controller->rollAngle = ragdollAngles.y;
        }
        SetRotationZ(ragdollAngles.z);
        SetPosition(ragdoll.translate);
    }
    return BSEventNotifyControl::kContinue;
}
