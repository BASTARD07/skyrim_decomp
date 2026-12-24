// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect.
// a, b, kClosest, kSegment, fT, fLengthSq, kDiff: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiPoint3_11fc300: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// BSNavmeshMath_11fc300::DoCircleAndSegmentIntersect, BSNavmeshMath_11fc300, Dot_11fc300, x, y, z, aCircleCenter, afCircleRadius, aSegmentStart, aSegmentEnd, pt, fX, fY, fZ, fScalar: GUESS(low); names of our own, some with an address added
#pragma once

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11fc300
{
    // Leaves the point unset.
    NiPoint3_11fc300()
    {}
    // Sets the three parts.
    NiPoint3_11fc300(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }
    // Copies a point.
    NiPoint3_11fc300(const NiPoint3_11fc300& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
    }
    // Assigns a point.
    NiPoint3_11fc300& operator=(const NiPoint3_11fc300& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }
    // Returns the sum of two points.
    NiPoint3_11fc300 operator+(const NiPoint3_11fc300& pt) const
    {
        return NiPoint3_11fc300(x + pt.x, y + pt.y, z + pt.z);
    }
    // Returns the difference of two points.
    NiPoint3_11fc300 operator-(const NiPoint3_11fc300& pt) const
    {
        return NiPoint3_11fc300(x - pt.x, y - pt.y, z - pt.z);
    }
    // Returns the point scaled by a factor.
    NiPoint3_11fc300 operator*(float fScalar) const
    {
        return NiPoint3_11fc300(x * fScalar, y * fScalar, z * fScalar);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11fc300) == 0xC, "NiPoint3_11fc300 size");

// What the code uses of BSNavmeshMath.
struct BSNavmeshMath_11fc300
{
    static bool DoCircleAndSegmentIntersect(const NiPoint3_11fc300& aCircleCenter, float afCircleRadius, const NiPoint3_11fc300& aSegmentStart, const NiPoint3_11fc300& aSegmentEnd);
};

// Returns the dot product of two points.
inline float Dot_11fc300(const NiPoint3_11fc300& a, const NiPoint3_11fc300& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
