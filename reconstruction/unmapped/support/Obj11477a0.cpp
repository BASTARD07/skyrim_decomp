// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations and Fallout 4 sibling code through shared mesh and array headers, plus a Fallout 3 resemblance reported by the origin check on Obj1143cd0).
// Code origin: original reconstruction using shared mesh and array helpers. Buffer follows Obj1143cd0.h (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:21039 resembles Buffer::~Buffer (a call to the shared array cleanup, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x11477a0 Obj11477a0::Function11477a0
// Adapted bodies: none
// CI hash: 0x11477a0 ?Function11477a0@Obj11477a0@@QEAAHMM_N@Z
#include "Obj11477a0.h"

// Flood each connected group of nearly coplanar faces from a representative triangle.
int Obj11477a0::Function11477a0(float a_cosine, float a_distance, bool a_material)
{
    planes._size = 0;
    seeds._size = 0;
    if (!count) {
        return 0;
    }
    Buffer<Triangle*> faces;
    Collect(faces, true);
    Buffer<Edge> pending;
    for (int i = 0; i < faces._size; ++i) {
        auto* face = faces._data[i];
        hkBool valid;
        if (static_cast<int>(face->unk54) >= 0 || !*Normalized(face->m_plane, &valid, 0.0001f)) {
            continue;
        }
        const hkVector4f plane = face->m_plane;
        face->unk54 = planes._size;
        pending._size = 0;
        hkArrayOps::Append(pending, Edge(face, 0));
        hkArrayOps::Append(pending, Edge(face, 1));
        hkArrayOps::Append(pending, Edge(face, 2));
        hkArrayOps::PushBack(planes, plane);
        hkArrayOps::PushBack(seeds, face);

        while (pending._size) {
            const Edge edge = pending.back().twin();
            --pending._size;
            Triangle* other = edge.triangle();
            if (!other || other->unk54 != static_cast<std::uint32_t>(-1)) {
                continue;
            }
            if (a_material && other->m_material != face->m_material) {
                continue;
            }
            const float offset = plane.m_quad.m128_f32[3] - other->m_plane.m_quad.m128_f32[3];
            if (Alignment(other->m_plane, plane) >= a_cosine && std::fabs(offset) <= a_distance) {
                other->unk54 = face->unk54;
                hkArrayOps::Append(pending, edge.next());
                hkArrayOps::Append(pending, Previous(edge));
            }
        }
    }
    return planes._size;
}
