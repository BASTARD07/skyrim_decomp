// Source exposure: mixed (the pinned image listing; community and sibling declarations in the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x18db40 Obj18db40::Evaluate
// CI hash: 0x18db40 ?Evaluate@Obj18db40@@QEBAXAEBVNiPoint3@@000MAEAV2@1@Z
// Adapted bodies: none.
#include "Obj18db40.h"

// Finds the place and the direction of the curve at a_time.
void Obj18db40::Evaluate(const NiPoint3& a_point0, const NiPoint3& a_point1, const NiPoint3& a_point2, const NiPoint3& a_point3, float a_time, NiPoint3& a_position, NiPoint3& a_tangent) const
{
    const NiPoint3 cubic = a_point0 * basis[0][0] + a_point1 * basis[0][1] + a_point2 * basis[0][2] + a_point3 * basis[0][3];
    const NiPoint3 quadratic = a_point0 * basis[1][0] + a_point1 * basis[1][1] + a_point2 * basis[1][2] + a_point3 * basis[1][3];
    const NiPoint3 linear = a_point0 * basis[2][0] + a_point1 * basis[2][1] + a_point2 * basis[2][2] + a_point3 * basis[2][3];
    const NiPoint3 constant = a_point0 * basis[3][0] + a_point1 * basis[3][1] + a_point2 * basis[3][2] + a_point3 * basis[3][3];

    NiPoint3 position = cubic * a_time + quadratic;
    position = position * a_time + linear;
    a_position = position * a_time + constant;

    // The direction is the derivative of the place.
    a_tangent = (cubic * 3.0f * a_time + quadratic * 2.0f) * a_time + linear;
}
