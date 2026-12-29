// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling source comparisons).
// Code origin: written from the pinned image listing; the class follows the merged bshavok/hkpExtendedMeshShape_c56dc0.h, and the body its twin 0xc56ad0 in the merged bshavok/hkpExtendedMeshShape_c56ad0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc56970 hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
// CI hash: 0xc56970 ??0ShapesSubpart@hkpExtendedMeshShape@@QEAA@PEBQEAVhkReferencedObject@@HAEBUhkVector4@@@Z
// Adapted bodies: the constructors of Subpart (bshavok/hkpExtendedMeshShape_c56dc0.h) and ShapesSubpart (bshavok/hkpExtendedMeshShape_c56ad0.cpp), both CC0-1.0.
// first, storage, children, i, difference, nearZero, translated: GUESS(low)
#include "hkpExtendedMeshShape_c56970.h"

// Collect the child shapes, place them without a rotation, and tag the offset when it is not zero.
// Every hkVector4 is read with an aligned load. That came out of a search over plain ways to read a vector, and the match does not prove it.
hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkReferencedObject* const* a_shapes, int a_count, const hkVector4& a_offset) :
    Subpart(1)
{
    _mm_storeu_ps(translation.quad.m128_f32, _mm_load_ps(a_offset.quad.m128_f32));  // copy the coordinates before tagging their spare component

    const int first = childShapes._size;
    childShapes.reserve(first + a_count);
    auto* storage = childShapes._data + childShapes._size;
    for (int i = 0; i < a_count; ++i) {
        new (&storage[i]) hkRefPtr<hkReferencedObject>();
    }
    childShapes._size += a_count;
    auto* children = childShapes._data + first;
    for (int i = 0; i < a_count; ++i) {
        children[i] = a_shapes[i];
    }

    _mm_store_ps(rotation.quad.m128_f32, _mm_load_ps(g_vector19ba510.quad.m128_f32));  // no rotation, as a quaternion

    const __m128 difference = _mm_sub_ps(_mm_load_ps(a_offset.quad.m128_f32), _mm_load_ps(g_vector19ba670.quad.m128_f32));  // displacement from the origin
    const __m128 nearZero = _mm_cmple_ps(_mm_and_ps(difference, g_absolute17f3db0), g_tolerance17f4250);  // compare absolute displacements with each tolerance
    const bool translated = (_mm_movemask_ps(nearZero) & 7) != 7;  // test all three spatial components
    // The tag identifies a packed offset. Its lowest bit indicates a translation.
    translation.quad.m128_u32[3] = 0x3F000000u | (translated ? 1 : 0);
}
