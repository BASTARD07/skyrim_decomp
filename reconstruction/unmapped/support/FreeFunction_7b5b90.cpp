// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through BSSpinLockGuard_9c2260.h).
// Code origin: original reconstruction written from the pinned image listing; uses the merged bscore/BSSpinLockGuard_9c2260.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NavmeshMap_7b5b90::Insert_7b5b90 in FreeFunction_7b5b90.h adapted from gamebryo/nimain/Owner7b64f0.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x7b5b90 Function7b5b90
#include "FreeFunction_7b5b90.h"

#include <cmath>

// Records or merges an obstacle sphere under the location's best navmesh entry.
void Function7b5b90(
    Manager_7b5b90* a_self,
    PathingLocation_7b5b90* a_loc,
    float a_radius)
{
    if (!a_loc->Validate_7b5b90()) {
        return;
    }

    BSSpinLockGuard guard(a_self->lock48);
    NavmeshEntry_7b5b90* entry = nullptr;
    void* navmesh = a_loc->GetBestNavMeshInfo_7b5b90();
    if (navmesh != nullptr && !a_self->map20.Find_7b5b90(navmesh, entry)) {
        entry = new NavmeshEntry_7b5b90(navmesh);
        a_self->map20.SetAt_7b5b90(navmesh, entry);
    }

    float x = a_loc->x;
    float y = a_loc->y;
    float z = a_loc->z;
    float maxDistSq = g_maxDist_7b5b90 * g_maxDist_7b5b90;
    std::uint32_t foundIdx = static_cast<std::uint32_t>(-1);
    std::uint32_t count = entry->spheres.count;
    for (std::uint32_t i = 0; i < count && foundIdx == static_cast<std::uint32_t>(-1); ++i) {
        const Sphere_7b5b90& sphere = entry->spheres.Data_7b5b90()[i];
        float dz = z - sphere.z;
        float dy = y - sphere.y;
        float dx = x - sphere.x;
        if (dx * dx + dy * dy + dz * dz < maxDistSq) {
            foundIdx = i;
        }
    }

    if (foundIdx != static_cast<std::uint32_t>(-1)) {
        Sphere_7b5b90* spheres = entry->spheres.Data_7b5b90();
        float dx = spheres[foundIdx].x - x;
        float dy = spheres[foundIdx].y - y;
        float dz = spheres[foundIdx].z - z;
        float neededRadius = std::sqrt(dy * dy + dx * dx + dz * dz) + a_radius;
        if (neededRadius > spheres[foundIdx].radius) {
            spheres[foundIdx].radius = neededRadius;
        }
    } else {
        std::uint32_t idx = entry->spheres.AddUninitialized_7b5b90(
            HeapArrayFunctor_7b5b90(&entry->spheres),
            entry->spheres.capacity,
            sizeof(Sphere_7b5b90));
        if (idx != static_cast<std::uint32_t>(-1)) {
            Sphere_7b5b90& sphere = entry->spheres.Data_7b5b90()[idx];
            sphere.x = x;
            sphere.y = y;
            sphere.z = z;
            sphere.radius = a_radius;
        }
    }
}
