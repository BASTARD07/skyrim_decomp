// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Matrixede180, Anglesede180, entry, x, y, z, ClampedAsinede180, kHalfPiede180, Functionede180, a_matrix, a_angles: GUESS(low) STANDIN
#pragma once

#include <cmath>

constexpr float kHalfPiede180 = 1.57079637f;

// Returns the arcsine clamped to [-pi/2, pi/2] when the input is at or beyond [-1, 1].
inline float ClampedAsinede180(float a_sine)
{
    if (a_sine > -1.0f) {
        if (a_sine < 1.0f) {
            return std::asin(a_sine);
        }
        return kHalfPiede180;
    }
    return -kHalfPiede180;
}

struct Anglesede180
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Matrixede180
{
    float entry[3][3];  // 00
};

// Extracts XYZ Euler angles from a_matrix into a_angles; returns false at gimbal lock.
bool Functionede180(const Matrixede180& a_matrix, Anglesede180& a_angles);  // compared: 0xede180
