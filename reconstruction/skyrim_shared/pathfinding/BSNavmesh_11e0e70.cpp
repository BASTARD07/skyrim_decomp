// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB layouts, community headers and other sibling sources through the included header).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_0_f2.cpp:43
// a_boundsMax, a_boundsMin: GUESS(low)
// 0x11e0e70 BSNavmesh::ComputeLogicalBounds
// Adapted bodies: BSNavmesh::ComputeLogicalBounds, from the cited file (CC0-1.0); this build has no height of a triangle and returns nothing.
#include "BSNavmesh_11e0e70.h"

// Finds the box around all triangles. Without triangles both corners stay as they were.
void BSNavmesh::ComputeLogicalBounds(NiPoint3& a_boundsMin, NiPoint3& a_boundsMax) const
{
    if (triangles.QSize() != 0) {
        NiPoint3 max = GetVertexLocation(*this, GetTriangle(*this, 0).vertices[0]);
        NiPoint3 min = max;
        for (std::uint32_t index = 0; index < triangles.QSize(); ++index) {
            const BSNavmeshTriangle& triangle = GetTriangle(*this, index);
            for (std::int32_t corner = 0; corner < 3; ++corner) {
                const NiPoint3 point = GetVertexLocation(*this, triangle.vertices[corner]);
                if (point.x < min.x) {
                    min.x = point.x;
                } else if (point.x > max.x) {
                    max.x = point.x;
                }
                if (point.y < min.y) {
                    min.y = point.y;
                } else if (point.y > max.y) {
                    max.y = point.y;
                }
                if (point.z < min.z) {
                    min.z = point.z;
                } else if (point.z > max.z) {
                    max.z = point.z;
                }
            }
        }
        a_boundsMin = min;
        a_boundsMax = max;
    }
}
