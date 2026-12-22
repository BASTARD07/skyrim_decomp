// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x69c190 Actor::IsAtPoint
// Adapted bodies: none.
#include "Actor_69c190.h"

// Check the distance to a point with optional allowance for the actor's collision radius.
bool Actor::IsAtPoint(const ActorPoint& point, float tolerance, bool includeRadius, bool checkHeight) const
{
    auto* controller = process ? ActorPointGetController(process) : nullptr;
    ActorPoint delta{position.x - point.x, position.y - point.y, position.z - point.z};
    if (!checkHeight && controller && ActorPointState(controller->state)) {
        delta.z = 0.0f;
    } else {
        float height = ActorPointHeight(this);
        if (height == 0.0f) {
            height = 128.0f;
        }
        if (point.z > position.z - 30.0f && point.z < position.z + height + 30.0f) {
            delta.z = 0.0f;
        }
    }

    if (includeRadius) {
        float radius = 32.0f;
        if (controller) {
            float extent = ActorPointRadius(controller) * 69.99125f;
            if (controller->flags & 1) {
                extent *= 2.0f;
            }
            radius = extent > radius ? extent : radius;
        }
        tolerance += radius;
    }

    const float distanceSquared = delta.x * delta.x + delta.y * delta.y + delta.z * delta.z;
    const float limit = tolerance * tolerance;
    const int order = distanceSquared < limit ? -1 : distanceSquared > limit ? 1 : 0;
    return order <= 0;
}
