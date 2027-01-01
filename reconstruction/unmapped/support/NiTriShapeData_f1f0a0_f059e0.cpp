// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the merged header included here, labelled there).
// Code origin: adapted from the New Vegas decompilation cited below and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf059e0 NiTriShapeData_f1f0a0::Functionf059e0
// CI hash: 0xf059e0 ?Functionf059e0@NiTriShapeData_f1f0a0@@SAXPEAVNiPoint3@@II@Z
// Adapted bodies: NiTriShapeData_f1f0a0::Functionf059e0 from NormalizePoints of momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nipoint3_console.cpp (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/console/nipoint3_console.cpp:23
#include "NiTriShapeData_f1f0a0_f059e0.h"

// Scales each vector to about unit length; a vector of length zero stays zero. The vectors are a_stride bytes apart.
void NiTriShapeData_f1f0a0::Functionf059e0(NiPoint3* a_vectors, std::uint32_t a_count, std::uint32_t a_stride)
{
    // RULE-EXCEPTION: R9, the original halves the exponent and takes the fraction of the square root from a table, so it
    // works on the bits of the float in place, as in ReciprocalLength of the merged header.
    float scale;
    std::uint32_t* bits = reinterpret_cast<std::uint32_t*>(&scale);

    for (std::uint32_t i = 0; i < a_count; ++i) {
        scale = a_vectors->x * a_vectors->x + a_vectors->y * a_vectors->y + a_vectors->z * a_vectors->z;
        if (*bits == 0) {
            scale = 0.0f;
        } else {
            short exponent = static_cast<short>((*bits >> kFractionBits) - kExponentBias);
            *bits &= kFractionMask;
            if (exponent & 1) {
                *bits |= kImplicitBit;
            }
            exponent >>= 1;
            *bits = g_sqrtMantissaTable331d980[*bits >> 16] | ((exponent + kExponentBias) << kFractionBits);
            scale = 1.0f / scale;
        }

        a_vectors->x *= scale;
        a_vectors->y *= scale;
        a_vectors->z *= scale;
        a_vectors = reinterpret_cast<NiPoint3*>(reinterpret_cast<char*>(a_vectors) + a_stride);
    }
}
