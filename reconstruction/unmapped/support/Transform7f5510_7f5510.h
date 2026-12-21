// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// 0x7f5510 Transform7f5510::Invert
// Vec3_7f5510, Mat3_7f5510, Transform7f5510: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_7f5510
{
    Vec3_7f5510() = default;
    Vec3_7f5510(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_7f5510 operator-() const { return Vec3_7f5510(-x, -y, -z); }

    Vec3_7f5510 operator*(float a_scalar) const
    {
        return Vec3_7f5510(x * a_scalar, y * a_scalar, z * a_scalar);
    }

    Vec3_7f5510& operator=(const Vec3_7f5510& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_7f5510) == 0x0C, "Vec3_7f5510 size");

struct Mat3_7f5510
{
    Mat3_7f5510 Transpose() const
    {
        Mat3_7f5510 out;
        out.entry[0][0] = entry[0][0];
        out.entry[1][0] = entry[0][1];
        out.entry[2][0] = entry[0][2];
        out.entry[0][1] = entry[1][0];
        out.entry[1][1] = entry[1][1];
        out.entry[2][1] = entry[1][2];
        out.entry[0][2] = entry[2][0];
        out.entry[1][2] = entry[2][1];
        out.entry[2][2] = entry[2][2];
        return out;
    }

    Vec3_7f5510 operator*(const Vec3_7f5510& a_pt) const
    {
        return Vec3_7f5510(
            entry[0][0] * a_pt.x + entry[0][1] * a_pt.y + entry[0][2] * a_pt.z,
            entry[1][0] * a_pt.x + entry[1][1] * a_pt.y + entry[1][2] * a_pt.z,
            entry[2][0] * a_pt.x + entry[2][1] * a_pt.y + entry[2][2] * a_pt.z);
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(Mat3_7f5510) == 0x24, "Mat3_7f5510 size");

struct Transform7f5510
{
    void Invert(Transform7f5510& a_dest) const;

    Mat3_7f5510 rotate;     // 00
    Vec3_7f5510 translate;  // 24
    float       scale;      // 30
};
static_assert(offsetof(Transform7f5510, translate) == 0x24, "Transform7f5510::translate");
static_assert(offsetof(Transform7f5510, scale) == 0x30, "Transform7f5510::scale");
static_assert(sizeof(Transform7f5510) == 0x34, "Transform7f5510 size");
