// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling source comparisons).
// Code origin: written from the pinned image listing; the class follows the merged bshavok/hkpExtendedMeshShape_c56dc0.h, and the body its twin 0xc56ad0 in the merged bshavok/hkpExtendedMeshShape_c56ad0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors of Subpart (bshavok/hkpExtendedMeshShape_c56dc0.h) and ShapesSubpart (bshavok/hkpExtendedMeshShape_c56ad0.cpp), both CC0-1.0.
// hkpExtendedMeshShape: EXE_RTTI STANDIN; declared again because the merged bshavok/hkpExtendedMeshShape_c56dc0.h does not declare this constructor of the shapes subpart. Only its subparts are here
// type, materialIndexStridingType, materialStriding, materialIndexBase, materialIndexStriding, numMaterials, materialBase, userData, childShapes, rotation, translation: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// Subpart, ShapesSubpart: STANDIN GUESS(low); declared again with their class
// a_type, a_shapes, a_count, a_offset: GUESS(low)
// g_absolute17f3db0, g_tolerance17f4250: GUESS(low); as in the merged bshavok/hkpExtendedMeshShape_c56ad0.h
// hkReferencedObject, hkRefPtr, hkArray, hkVector4, g_vector19ba510, g_vector19ba670: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"

extern const __m128 g_absolute17f3db0;
extern const __m128 g_tolerance17f4250;

// Triangles and shapes that keep their data elsewhere.
class hkpExtendedMeshShape
{
public:
    // What the parts of the shape have in common.
    struct Subpart
    {
        // Set the subpart type and start with one material and no material arrays.
        explicit Subpart(std::int8_t a_type) :
            type(a_type),
            materialIndexStridingType(1),
            materialStriding(0),
            materialIndexStriding(0),
            numMaterials(1),
            materialBase(nullptr)
        {
            materialIndexBase = nullptr;
        }

        std::int8_t   type;                       // 00
        std::int8_t   materialIndexStridingType;  // 01
        std::uint16_t materialStriding;           // 02
        void*         materialIndexBase;          // 08
        std::uint16_t materialIndexStriding;      // 10
        std::uint16_t numMaterials;               // 12
        void*         materialBase;               // 18
        std::uint64_t userData;                   // 20
    };

    // A part made of other shapes.
    struct ShapesSubpart : Subpart
    {
        ShapesSubpart(hkReferencedObject* const* a_shapes, int a_count, const hkVector4& a_offset);  // compared: 0xc56970

        hkArray<hkRefPtr<hkReferencedObject>> childShapes;  // 28
        hkVector4                             rotation;     // 40
        hkVector4                             translation;  // 50
    };
    static_assert(sizeof(ShapesSubpart) == 0x60, "ShapesSubpart size");
};
