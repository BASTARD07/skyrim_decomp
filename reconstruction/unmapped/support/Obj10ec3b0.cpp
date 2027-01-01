// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10ec3b0 Obj10ec3b0::Function10ec3b0
// Adapted bodies: none
// CI hash: 0x10ec3b0 ?Function10ec3b0@Obj10ec3b0@@SAXAEAUhkSphere@@PEBMHM_N@Z
#include "Obj10ec3b0.h"

// Fit a sphere to tightly packed points and optionally convert it to physics units.
void Obj10ec3b0::Function10ec3b0(hkSphere& sphere, const float* points, int count, float margin, bool convert)
{
    hkStridedVertices view;
    view.vertices = points;
    view.striding = 3 * sizeof(float);
    view.numVertices = count;
    sphere = FindSphere_1113a30(view, margin);
    if (convert) {
        constexpr float kScale = 0.0142875f;
        auto& packed = sphere.centerAndRadius.quad;
        const float radius = sphere.centerAndRadius(3) * kScale;
        packed.m128_f32[3] = radius;
        // Scale the three center coordinates together.
        const auto scaled = _mm_mul_ps(_mm_set1_ps(kScale), packed);
        // Keep the separately converted radius in the fourth lane.
        packed = _mm_shuffle_ps(scaled, _mm_unpackhi_ps(scaled, packed), 0xc4);
    }
}
