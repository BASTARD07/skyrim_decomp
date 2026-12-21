// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x121ef10 MovementAgentActorAvoider::sub_14110A730
// CI hash: 0x121ef10 ?IsWithinAvoidanceRadius@MovementAgentActorAvoider@@QEAA_NPEBUAvoidanceTarget@@@Z
// Adapted bodies: none
#include "MovementAgentActorAvoider_121ef10.h"

#include <cfloat>

// Checks whether the queried pathing position lies within the combined actor and target radius.
bool MovementAgentActorAvoider::IsWithinAvoidanceRadius(const AvoidanceTarget* a_target)
{
    Vec3 pos = a_target->pos;
    Vec3 vel = g_zeroVec;
    float distSq = FLT_MAX;

    if (registry != nullptr) {
        PathingQueryInterface* iface = registry->GetInterface(g_pathingInterfaceName);
        if (iface != nullptr) {
            float time = 0.0f;
            if (iface->QueryPosition(a_target, &time, &pos, &vel)) {
                const float dx = pos.x - a_target->pos.x;
                const float dy = pos.y - a_target->pos.y;
                const float dz = pos.z - a_target->pos.z;
                distSq = (dy * dy + dx * dx) + dz * dz;
            }
        }
    }

    const float combinedRadius = actorState->GetRadius() * g_radiusScale + a_target->radius;
    return (combinedRadius * combinedRadius) > distSq;
}
