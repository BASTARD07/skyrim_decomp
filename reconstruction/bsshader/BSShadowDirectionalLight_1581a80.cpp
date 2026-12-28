// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and adapted inline helper bodies in the included header).
// Code origin: reconstructed from the pinned image listing; adapted inline helper bodies live in the companion header as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1581a80 BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes
// CI hash: 0x1581a80 ?BuildCascadeCameraCullingPlanes@BSShadowDirectionalLight@@QEAAXAEAUNiFrustumPlanes@@PEBUNiPoint3@@PEBIIAEBU3@3I@Z
// Adapted bodies: none in this .cpp; the companion header defines the adapted helpers listed there.
#include "BSShadowDirectionalLight_1581a80.h"

// Builds the volume that an outline sweeps along the light direction: one plane for each outline edge and one facing the light.
// Only five edges fit, so a longer outline keeps its longest edges.
void BSShadowDirectionalLight::BuildCascadeCameraCullingPlanes(NiFrustumPlanes& a_planes, const NiPoint3* a_points, const std::uint32_t* a_outline, std::uint32_t a_outlineCount, const NiPoint3& a_lightDirection, const NiPoint3& a_origin, std::uint32_t a_basePoint)
{
    a_planes.activePlanes = 0;

    float edgeLengths[kMaxEdgePlanes];
    std::uint32_t shortest = 0;
    std::uint32_t edge = 0;
    for (; edge < a_outlineCount; ++edge) {
        const float length = (a_points[a_outline[edge]] - a_points[a_outline[(edge + 1) % a_outlineCount]]).Length();

        std::uint32_t slot = edge;
        if (edge > kMaxEdgePlanes - 1 && length > edgeLengths[shortest]) {
            // Replace the shortest edge kept so far, then look for the new shortest one.
            slot = shortest;
            edgeLengths[slot] = length;
            shortest = 0;
            for (std::uint32_t i = 1; i < edge && i < kMaxEdgePlanes; ++i) {
                if (edgeLengths[i] < edgeLengths[shortest]) {
                    shortest = i;
                }
            }
        }

        if (slot < kMaxEdgePlanes) {
            edgeLengths[slot] = length;
            if (length < edgeLengths[shortest]) {
                shortest = slot;
            }
            a_planes.cullingPlanes[slot] = NiPlane(
                a_origin + a_points[a_outline[edge]],
                a_origin + a_points[a_outline[(edge + 1) % a_outlineCount]],
                a_origin + a_points[a_outline[edge]] - a_lightDirection);
            a_planes.activePlanes |= 1 << slot;
        }
    }

    // The plane that faces the light follows the edge planes.
    const std::uint32_t last = edge < kMaxEdgePlanes ? edge : kMaxEdgePlanes;
    const NiPoint3& basePoint = a_points[a_basePoint];
    a_planes.cullingPlanes[last] = NiPlane(-a_lightDirection, basePoint + a_origin);
    a_planes.activePlanes |= 1 << last;
}
