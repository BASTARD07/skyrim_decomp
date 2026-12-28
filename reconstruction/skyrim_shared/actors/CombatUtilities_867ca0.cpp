// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDegreesToRadians, kRadiansToDegrees, kHalfTurn, kFullTurn, targetHeading, aimOffset, yaw, pitch, autoAimTarget, delta, coneAngle, targetActor, withinAngle: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867ca0 CombatUtilities_867ca0::IsTargetWithinStrikeAngle
// CI hash: 0x867ca0 ?IsTargetWithinStrikeAngle@CombatUtilities_867ca0@@SA_NPEBVActor_867ca0@@PEBVReference_867ca0@@AEBUPoint3_867ca0@@2PEBUAttackData_867ca0@@MPEAM_N@Z
// Adapted bodies: none
#include "CombatUtilities_867ca0.h"

#include <cfloat>
#include <cmath>

namespace
{
constexpr float kDegreesToRadians = 0.017453292f;
constexpr float kRadiansToDegrees = 57.295776f;
constexpr float kHalfTurn = 180.0f;
constexpr float kFullTurn = 360.0f;
}

// Tells whether the target lies inside the cone an attack covers, and gives the angle between them in degrees.
bool CombatUtilities_867ca0::IsTargetWithinStrikeAngle(const Actor_867ca0* a_attacker, const Reference_867ca0* a_target, const Point3_867ca0& a_attackerLocation,
    const Point3_867ca0& a_targetLocation, const AttackData_867ca0* a_attackData, float a_angleMult, float* a_delta, bool a_striking)
{
    bool withinAngle = false;
    const float targetHeading = Functionedbe70(a_targetLocation - a_attackerLocation);
    float aimOffset = 0.0f;

    // The player's own swing follows the auto-aim correction while it has a target.
    if (a_attacker == g_player_867ca0 && !a_attacker->IsOnMount()) {
        float yaw = 0.0f;
        float pitch = 0.0f;
        g_player_867ca0->ApplyAutoAim(nullptr, g_player_867ca0->GetProjectileNode(), &yaw, &pitch, nullptr, FLT_MIN, FLT_MIN);
        ReferencePointer_867ca0 autoAimTarget;
        g_player_867ca0->GetAutoAimTarget(autoAimTarget);
        if (autoAimTarget) {
            aimOffset = yaw;
        }
    }

    // A rotating attack sweeps through its angle, so the strike itself takes no fixed offset.
    if (a_attackData && (!a_striking || !a_attackData->IsRotatingAttack())) {
        aimOffset += a_attackData->attackAngle * kDegreesToRadians;
    }

    float delta = std::fabs(a_attacker->GetHeading(false) + aimOffset - targetHeading) * kRadiansToDegrees;
    if (delta > kHalfTurn) {
        delta = std::fabs(delta - kFullTurn);
    }

    float coneAngle = g_combatHitConeAngle_867ca0.value;
    if (a_attackData) {
        coneAngle = a_attackData->strikeAngle;
    }
    coneAngle *= a_angleMult;

    const Actor_867ca0* const targetActor = a_target ? a_target->AsActor() : nullptr;
    if (delta <= coneAngle) {
        withinAngle = true;
    } else if (targetActor && targetActor->IsDead(false)) {
        // A body on the ground is easier to hit.
        if (delta <= coneAngle * g_combatDeadActorHitConeMult_867ca0.value) {
            withinAngle = true;
        }
    }

    if (a_delta) {
        *a_delta = delta;
    }
    return withinAngle;
}
