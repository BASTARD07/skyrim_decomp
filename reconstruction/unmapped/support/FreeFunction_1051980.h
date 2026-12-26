// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1051980, Vec3_1051980, Vec4_1051980, Bool_1051980, IsDegenerate_b3e920: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1051980
{
    // Constructs a 3D vector from component values.
    Vec3_1051980(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Returns the componentwise difference between this vector and a_rhs.
    Vec3_1051980 operator-(const Vec3_1051980& a_rhs) const
    {
        return Vec3_1051980(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    // Returns the squared Euclidean length of this vector.
    float LengthSq() const
    {
        return (y * y + x * x) + z * z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(offsetof(Vec3_1051980, y) == 0x04, "Vec3_1051980::y offset");
static_assert(offsetof(Vec3_1051980, z) == 0x08, "Vec3_1051980::z offset");
static_assert(sizeof(Vec3_1051980) == 0x0C, "Vec3_1051980 size");

struct alignas(16) Vec4_1051980
{
    // Constructs a 16-byte-aligned 4D vector from component values.
    Vec4_1051980(float a_x, float a_y, float a_z, float a_w) : x(a_x), y(a_y), z(a_z), w(a_w) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(offsetof(Vec4_1051980, y) == 0x04, "Vec4_1051980::y offset");
static_assert(offsetof(Vec4_1051980, z) == 0x08, "Vec4_1051980::z offset");
static_assert(offsetof(Vec4_1051980, w) == 0x0C, "Vec4_1051980::w offset");
static_assert(sizeof(Vec4_1051980) == 0x10, "Vec4_1051980 size");

struct Bool_1051980
{
    // Wraps a byte-sized boolean return value.
    explicit Bool_1051980(char a_value) : value(a_value) {}

    char value;  // 00
};
static_assert(sizeof(Bool_1051980) == 0x01, "Bool_1051980 size");

Bool_1051980 IsDegenerate_b3e920(
    const Vec4_1051980& a_v0,
    const Vec4_1051980& a_v1,
    const Vec4_1051980& a_v2,
    float               a_tolerance);  // callee at 0xb3e920

bool Function1051980(
    const Vec3_1051980& a_v0,
    const Vec3_1051980& a_v1,
    const Vec3_1051980& a_v2,
    float               a_epsSq);  // compared: 0x1051980
