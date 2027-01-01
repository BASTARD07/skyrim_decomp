// Near miss: 85.5% | register-schedule
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpTriangleShape_1128140.h, the sources named there; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1086720 hkPackedNiTriStripsShape::GetChildShape
// CI hash: 0x1086720 ?GetChildShape@hkPackedNiTriStripsShape@@UEBAPEBVhkpShape@@IPEAX@Z
// Adapted bodies: none.
#include "include/1086720/hkPackedNiTriStripsShape_1086720.h"

// Sets the three coordinates and clears the fourth lane.
inline void SetVector(hkVector4& a_out, float a_x, float a_y, float a_z)
{
    a_out.quad.m128_f32[0] = a_x;
    a_out.quad.m128_f32[1] = a_y;
    a_out.quad.m128_f32[2] = a_z;
    a_out.quad.m128_f32[3] = 0.0f;
}

// Multiplies lane by lane.
inline void MulVector(hkVector4& a_out, const hkVector4& a_factor)
{
    a_out.quad = _mm_mul_ps(a_out.quad, a_factor.quad);  // all four lanes at once
}

inline float GetFirstLane(const hkVector4& a_vector)
{
    float lane;
    _mm_store_ss(&lane, _mm_shuffle_ps(a_vector.quad, a_vector.quad, 0x00));  // the first lane, moved to the lowest place
    return lane;
}

// Builds one triangle of the mesh in the memory of the caller. The low 24 bits of a key are the triangle number.
const hkpShape* hkPackedNiTriStripsShape::GetChildShape(std::uint32_t a_key, void* a_buffer) const
{
    AutoMemContext      context(0x35);
    const std::uint32_t index = a_key & 0xFFFFFF;
    if (index >= data->triangleCount) {
        return nullptr;
    }

    const PackedTriangle&  packed = data->triangles[index];
    hkNormalTriangleShape* triangle = new (a_buffer) hkNormalTriangleShape(radius);

    const NiPoint3 vertexA = data->GetVertex(packed.a);
    SetVector(triangle->vertices[0], vertexA.x, vertexA.y, vertexA.z);
    const NiPoint3 vertexB = data->GetVertex(packed.b);
    SetVector(triangle->vertices[1], vertexB.x, vertexB.y, vertexB.z);
    const NiPoint3 vertexC = data->GetVertex(packed.c);
    SetVector(triangle->vertices[2], vertexC.x, vertexC.y, vertexC.z);

    // guess: the scale is the same in all directions, so one lane tells whether there is any
    if (GetFirstLane(scale) != 1.0f) {
        MulVector(triangle->vertices[0], scale);
        MulVector(triangle->vertices[1], scale);
        MulVector(triangle->vertices[2], scale);
    }

    hkVector4 normal;
    SetVector(normal, packed.normal.x, packed.normal.y, packed.normal.z);
    triangle->normal = normal;
    return triangle;
}
