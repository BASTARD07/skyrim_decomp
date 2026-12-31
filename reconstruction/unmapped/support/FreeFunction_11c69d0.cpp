// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11c69d0 Function11c69d0
#include "FreeFunction_11c69d0.h"

#include <cfloat>
#include <cmath>

// Resolves pathing locations into scored waypoint items, normalizes tangents, and computes squared segment lengths.
bool Function11c69d0(PathBuilder_11c69d0* a_self, ScoredItemArray_11c69d0* a_items)
{
    a_items->Resize(a_self->nodeCount);
    bool ok = true;

    for (std::uint32_t i = 0; i < a_self->nodeCount && ok; ++i) {
        const PathNode_11c69d0* const node = &a_self->owner->nodes[i];
        ok = (node != nullptr);
        if (!ok) {
            continue;
        }

        if (!node->location.HasNavMeshData()) {
            PathingLocation_11c69d0 resolved(node->location);
            resolved.ResolveNavMesh();
            ok = resolved.GetTrianglePoint((*a_items)[i]);
        } else {
            ok = node->location.GetTrianglePoint((*a_items)[i]);
        }

        if (!ok) {
            continue;
        }

        Vec3_11c69d0 dir = node->tangent;
        float        len = std::sqrt(dir.y * dir.y + dir.x * dir.x + dir.z * dir.z);
        if (len < 0.1f) {
            const std::uint32_t           lastIdx = a_self->segCount;
            const PathNode_11c69d0* const nodes = a_self->owner->nodes.data();
            const std::uint32_t           prev = (i == 0) ? 0 : (i - 1);
            const std::uint32_t           next = (i == lastIdx) ? lastIdx : (i + 1);
            dir = nodes[next].location.position - nodes[prev].location.position;
            len = std::sqrt(dir.y * dir.y + dir.x * dir.x + dir.z * dir.z);
        }

        if (len >= 0.1f) {
            const float invLen = 1.0f / len;
            dir.x *= invLen;
            dir.y *= invLen;
            dir.z *= invLen;
            (*a_items)[i].scale = FLT_MAX;
            (*a_items)[i].tangent = dir;
        } else {
            (*a_items)[i].scale = 0.0f;
            (*a_items)[i].tangent = g_zeroPoint_11c69d0;
        }
    }

    if (ok) {
        for (std::uint32_t j = 0; j < a_self->segCount; ++j) {
            const Vec3_11c69d0 delta = (*a_items)[j + 1].point - (*a_items)[j].point;
            (*a_items)[j].score = delta.y * delta.y + delta.x * delta.x + delta.z * delta.z;
        }
    }

    return ok;
}
