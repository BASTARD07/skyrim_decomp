// Source exposure: mixed (names and declarations from skyrim/ai/Sphere_56ba40.h and skyrim/ai/SweptShape_56b580.h, labelled there; the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from skyrim/ai/Sphere_56ba40.h and skyrim/ai/SweptShape_56b580.h (this project, MIT) and from the sibling decompilation; adapted bodies: UnitizeInPlace, SphereSupport, SweptSphereSupport, CalculateSupport.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140930000_8_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:176
// Adapted bodies: UnitizeInPlace, from src/f4staging/f4blk_140930000_8_f2.cpp (0x1409380e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; SphereSupport, SweptSphereSupport and CalculateSupport, from skyrim/ai/Sphere_56ba40.h and skyrim/ai/SweptShape_56b580.h (this project, MIT). The origin check reports CalculateSupport as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:176 (CC0-1.0); the body here follows the header of this project.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56a310 CombatMathUtilities::CalculateSupport
// CI hash: 0x56a310 ??$CalculateSupport@V?$SweptShape@VSphere@CombatMathUtilities@@@CombatMathUtilities@@VSphere@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VSphere@CombatMathUtilities@@@0@AEBVSphere@0@AEBV1@@Z
#include "Owner56a310_56a310.h"

namespace CombatMathUtilities
{
// Scales the vector to unit length in place; a vector too short to have a direction becomes zero.
inline void UnitizeInPlace(NiPoint3& a_vector)
{
    float length = a_vector.Length();
    if (length > 1e-06f) {
        float inverse = 1.0f / length;
        a_vector.x *= inverse;
        a_vector.y *= inverse;
        a_vector.z *= inverse;
    } else {
        a_vector.x = 0.0f;
        a_vector.y = 0.0f;
        a_vector.z = 0.0f;
    }
}

// Point of the sphere's surface along the direction.
inline NiPoint3 SphereSupport(const Sphere& a_sphere, const NiPoint3& a_direction)
{
    NiPoint3 dir = a_direction;
    UnitizeInPlace(dir);
    return a_sphere.QCenter() + dir * a_sphere.QRadius();
}

// Support point of a sphere swept along its translation: the translation counts when it points along the direction.
inline NiPoint3 SweptSphereSupport(const SweptShape<Sphere>& a_shape, const NiPoint3& a_direction)
{
    NiPoint3 support = SphereSupport(a_shape.QShape(), a_direction);
    float projection = a_shape.QTranslation().Dot(a_direction);
    if (projection > 0.0f) {
        support += a_shape.QTranslation();
    }
    return support;
}

// Support point of the Minkowski difference of a swept sphere and a sphere.
// NOTE: original: the vectors are made unit length in place here, while the general template of the included header goes
// through a temporary vector, so this pair of shapes is written out.
template <>
NiPoint3 CalculateSupport(const SweptShape<Sphere>& a_shape1, const Sphere& a_shape2, const NiPoint3& a_direction)
{
    NiPoint3 support1 = SweptSphereSupport(a_shape1, a_direction);
    NiPoint3 support2 = SphereSupport(a_shape2, -a_direction);
    return support1 - support2;
}
}  // namespace CombatMathUtilities
