// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7e5a70 Explosion::FindTargets
// Adapted bodies: none.
#include "Explosion_7e5a70.h"
#include <cmath>

// Collect nearby targets and apply distance-dependent effects to eligible actors.
void Explosion::FindTargets()
{
    auto* playerTarget = AddTarget(ExplosionPlayer, 0, true);
    if (area) {
        auto* source = Source();
        for (int i = 0; i < area->Hits()->count; ++i) {
            auto* node = ExplosionResolve(area->Hits()->At(i));
            auto* ref = ExplosionGetRef(node);
            ExplosionHold target(ref);
            if (ref) {
                auto* actor = ref->Actor();
                if (actor && (actor->Excluded() || (source && !source->table->Allows(source, actor)))) {
                    continue;
                }

                auto* hit = area->Hits()->At(i);
                const bool moving = hit->Moving();

                ExplosionTarget* entry = nullptr;
                if (ref != ExplosionPlayer && ref != source) {
                    entry = AddTarget(ref, 0, moving);
                } else if (ref == ExplosionFocus) {
                    entry = playerTarget;
                }

                if (entry && ref->Actor() && Force() > 0.0f) {
                    const float dz = node->position.z - position.z;
                    const float dy = node->position.y - position.y;
                    const float dx = node->position.x - position.x;
                    Apply(entry, node, std::sqrt(dy * dy + dx * dx + dz * dz));
                }
            }
        }
    }
    flags |= 2;
}
