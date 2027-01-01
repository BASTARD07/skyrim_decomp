// Near miss: 88.3% | other
// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1123b20 CollectRandomInnerPoints
// CI hash: 0x1123b20 ?CollectRandomInnerPoints@@YA_NAEBVSampledMesh@@HAEAU?$ContainerArray@UhkVector4@@UhkContainerHeapAllocator@@_K@@AEAVhkPseudoRandomGenerator@@@Z
// kMissesPerPoint, bounds, lowest, extent, maxMisses, numMisses, point, closest, isInside: GUESS(low)
// Adapted bodies: none
#include "include/1123b20/FreeFunction_1123b20.h"

namespace
{
    constexpr std::int32_t kMissesPerPoint = 8;
}

// Adds random points from the inside of a mesh to a list. Answers false when it gave up before it had all of them.
bool CollectRandomInnerPoints(const SampledMesh& a_mesh, std::int32_t a_numPoints, ContainerArray<hkVector4>& a_points,
    hkPseudoRandomGenerator& a_generator)
{
    const SampledMesh::Bounds bounds = a_mesh.GetBounds();
    const __m128              lowest = _mm_load_ps(bounds.min.quad);                      // all four lanes at once
    const __m128              extent = _mm_sub_ps(_mm_load_ps(bounds.max.quad), lowest);  // all four lanes at once

    const std::int32_t maxMisses = a_numPoints * kMissesPerPoint;
    std::int32_t       numMisses = 0;
    while (a_numPoints != 0) {
        // A random place in the box.
        hkVector4 point;
        point.quad[0] = a_generator.NextFraction();
        point.quad[1] = a_generator.NextFraction();
        point.quad[2] = a_generator.NextFraction();
        point.quad[3] = a_generator.NextFraction();
        _mm_store_ps(point.quad, _mm_add_ps(_mm_mul_ps(_mm_load_ps(point.quad), extent), lowest));  // all four lanes at once

        hkVector4 closest;
        bool      isInside = true;
        a_mesh.GetClosestPoint(point, closest, &isInside);
        if (isInside) {
            point.quad[3] = 1.0f;
            a_points.ReserveOne();
            _mm_store_ps(a_points._data[a_points._size].quad, _mm_load_ps(point.quad));  // copies all four lanes at once
            ++a_points._size;
            numMisses = 0;
            --a_numPoints;
        } else if (++numMisses > maxMisses) {
            // Too many misses in a row.
            break;
        }
    }
    return a_numPoints == 0;
}
