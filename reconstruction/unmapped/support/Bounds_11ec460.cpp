// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: Bounds_11ec460::Function11ec460, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::squared.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11ec460 Bounds_11ec460::Function11ec460
// CI hash: 0x11ec460 ?Function11ec460@Bounds_11ec460@@QEBA?AUNiPoint3@@AEBU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_f2.cpp:49
// Adapted bodies: Bounds_11ec460::Function11ec460, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::squared, from src/f4staging/f4blk_142510000_0_f2.cpp (0x142510820) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resemblance: the origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT); that file was not opened while drafting and nothing was adapted from it.
#include "Bounds_11ec460.h"

// Gives the offset from a point to the nearest place of the mesh, or of the box when there is no mesh.
NiPoint3 Bounds_11ec460::Function11ec460(const NiPoint3& point) const
{
    if (vertices) {
        NiPoint3 nearest;
        float distance = FLT_MAX;
        NiPoint3 corners[3];
        for (std::uint32_t i = 0; i < count; ++i) {
            const Triangle& tri = triangles[i];
            corners[0] = vertices[tri.index[0]];
            corners[1] = vertices[tri.index[1]];
            corners[2] = vertices[tri.index[2]];
            float dz;
            float height = high.z - low.z;
            if (Function11fa5f0(corners[0], corners[1], corners[2], point, dz, height, height)) {
                return NiPoint3(0, 0, dz);
            }
            for (int j = 0; j < 3; ++j) {
                NiPoint3 candidate = g_unsetPoint20ced88;
                int next = j + 1;
                if (next == 3) {
                    next = 0;
                }
                Function11f8f00(point, corners[j], corners[next], candidate);
                float d = (point - candidate).squared();
                if (d < distance) {
                    nearest = candidate;
                    distance = d;
                }
            }
        }
        return nearest - point;
    }
    if (point.x >= low.x && point.x <= high.x && point.y >= low.y && point.y <= high.y && point.z >= low.z && point.z <= high.z) {
        return g_pointOrigin331c458;
    }
    NiPoint3 result;
    if (point.x > high.x) {
        result.x = point.x - high.x;
    } else if (point.x < low.x) {
        result.x = point.x - low.x;
    } else {
        result.x = 0.f;
    }
    if (point.y > high.y) {
        result.y = point.y - high.y;
    } else if (point.y < low.y) {
        result.y = point.y - low.y;
    } else {
        result.y = 0.f;
    }
    if (point.z > high.z) {
        result.z = point.z - high.z;
    } else if (point.z < low.z) {
        result.z = point.z - low.z;
    } else {
        result.z = 0.f;
    }
    return result;
}
