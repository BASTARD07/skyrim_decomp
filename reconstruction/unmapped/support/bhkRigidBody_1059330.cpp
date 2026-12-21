// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1059330 bhkRigidBody::sub_140DB3C60
// Adapted bodies: none
#include "bhkRigidBody_1059330.h"

// Forwards MoveToWorld to each constraint, optionally filtering by RTTI when bit 2 of flags20 is set.
void bhkRigidBody::sub_140DB3C60(void* world)
{
    bool filterByRTTI = HasFilterFlag();
    for (std::uint32_t i = 0; i < constraintCount; ++i) {
        bool matches = filterByRTTI
            && IsConstraintKindOf(constraints[i], &gFirstConstraintRTTI)
            && IsConstraintKindOf(constraints[i], &gSecondConstraintRTTI);
        if (!filterByRTTI || matches) {
            constraints[i]->MoveToWorld(world);
        }
    }
}
