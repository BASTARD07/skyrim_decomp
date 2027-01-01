// Source exposure: mixed (pinned image listing and project headers with run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling names and code through the mesh, array and Boolean headers, and a Fallout 3 location reported by the origin check).
// Code origin: original traversal using shared mesh types and array operations.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:21039 resembles Buffer::~Buffer (a call to the shared array cleanup, reported by the origin check after drafting, not opened or adapted)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x1143cd0 Obj1143cd0::Function1143cd0
// Adapted bodies: none
// CI hash: 0x1143cd0 ?Function1143cd0@Obj1143cd0@@QEAAXM@Z
#include "Obj1143cd0.h"

// Rebuild the tree from the expanded bounds of faces with unit normals, then translate face indices.
void Obj1143cd0::Function1143cd0(float a_margin)
{
    tree.Reset();
    Buffer<Box> boxes;
    Buffer<Face*> nodes;
    boxes.Reserve(faces.m_numUsed);
    nodes.Reserve(faces.m_numUsed);

    int count = 0;
    for (Face* face = faces.m_used; face; face = face->m_next) {
        const hkVector4f* points[] = { &face->corners[0]->m_position, &face->corners[1]->m_position, &face->corners[2]->m_position };
        if (face->plane.IsNormalized3(0.0001f)) {
            Box box;
            Compute(points, 3, box);
            __m128 extent;
            if (a_margin > 0.0f) {
                extent = _mm_set1_ps(a_margin);  // Apply the same margin to every axis.
                box.last.m_quad = _mm_add_ps(box.last.m_quad, extent);  // Raise the upper corner by the margin.
            } else {
                const float margin = Scalar(Length(_mm_sub_ps(box.first.m_quad, box.last.m_quad))) * 0.5f * 0.01f;  // Use half a percent of the box diagonal.
                extent = _mm_set1_ps(margin);  // Apply the same margin to every axis.
                box.last.m_quad = _mm_add_ps(box.last.m_quad, extent);  // Raise the upper corner by the margin.
            }
            const __m128 first = _mm_sub_ps(box.first.m_quad, extent);  // Lower the opposite corner by the same margin.
            face->index = count++;
            box.first.m_quad = first;
            hkArrayOps::Append(boxes, box);
            hkArrayOps::PushBack(nodes, face);
        } else {
            face->index = INT32_MAX;
        }
    }
    Buffer<int> indices;
    tree.Build(boxes._data, nodes._data, boxes._size, indices);
    for (Face* face = faces.m_used; face; face = face->m_next) {
        if (face->index != INT32_MAX) {
            face->index = indices._data[face->index];
        }
    }
}
