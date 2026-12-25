// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xede180 Functionede180
// Adapted bodies: none.
#include "FreeFunction_ede180.h"

// Extracts XYZ Euler angles from a_matrix into a_angles; returns false at gimbal lock.
bool Functionede180(const Matrixede180& a_matrix, Anglesede180& a_angles)
{
    a_angles.y = -ClampedAsinede180(a_matrix.entry[0][2]);

    if (a_angles.y <= kHalfPiede180) {
        if (a_angles.y >= -kHalfPiede180) {
            a_angles.x = -std::atan2(-a_matrix.entry[1][2], a_matrix.entry[2][2]);
            a_angles.z = -std::atan2(-a_matrix.entry[0][1], a_matrix.entry[0][0]);
            return true;
        }
        const float e11 = a_matrix.entry[1][1];
        const float e10 = a_matrix.entry[1][0];
        a_angles.z = 0.0f;
        a_angles.x = std::atan2(e10, e11);
        return false;
    }

    const float e11 = a_matrix.entry[1][1];
    const float e10 = a_matrix.entry[1][0];
    a_angles.z = 0.0f;
    a_angles.x = -std::atan2(e10, e11);
    return false;
}
