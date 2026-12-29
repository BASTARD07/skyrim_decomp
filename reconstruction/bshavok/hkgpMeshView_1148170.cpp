// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x1148170 hkgpMeshView::MoveToOffset
// CI hash: 0x1148170 ?MoveToOffset@hkgpMeshView@@QEBAMMAEBUhkVector4@@AEAU2@H@Z
// Adapted bodies: none
#include "hkgpMeshView_1148170.h"

// Moves a point along a direction, step by step, until it lies a_offset away from the surface. Returns its last distance.
float hkgpMeshView::MoveToOffset(float a_offset, const hkVector4& a_direction, hkVector4& a_point, std::int32_t a_steps) const
{
    hkVector4 normal;
    // RULE-EXCEPTION: a plain copy of the vector, the bytes copy the zero vector as raw memory and not through the assignment of the type
    std::memcpy(&normal, &g_zeroVector19ba670, sizeof(normal));
    bool        isInside = false;
    const float maxStep = a_offset * 0.5f;
    float       distance = 0.0f;
    for (std::int32_t i = 0; i < a_steps; i++) {
        distance = std::sqrt(GetClosestPoint(a_point, normal, &isInside));
        distance = Clamp(distance, -maxStep, maxStep);
        if (isInside) {
            distance = -distance;
        }
        const __m128 step = _mm_mul_ps(_mm_set1_ps(a_offset - distance), normal.quad);  // the missing distance along the normal
        const __m128 alongDirection = SumFirstThree(_mm_mul_ps(step, a_direction.quad));  // its part along the direction
        a_point.quad = _mm_add_ps(a_point.quad, _mm_mul_ps(alongDirection, a_direction.quad));  // moves the point by that part
    }
    return distance;
}
