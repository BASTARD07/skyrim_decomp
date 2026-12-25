// Source exposure: mixed (names and declarations from the sibling decompilation and project headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11da7e0.
// x, y, z, path, test, query, start, parameter, point, initial, key, local, bestParameter, bestPoint, bestDistance, searching, segment, a, b, fraction, distance, hit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// knots, count, cubic, quadratic, linear, origin, displacement, inversePlanarLengthSquared, position, tangent: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// other: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names
// Function11da7e0, CurvePath_11da7e0, HermiteSegment_11da7e0, CurveKnot_11da7e0, CurveTest_11da7e0: GUESS(low); the words are those of the f4_decomp file, the address at the end is added here
// NiPoint3, a_x, a_y, a_z, Function190410, Function11daaf0, g_pointOrigin331c458, g_unsetPoint20ced88, kStopDistance_11da7e0, kSearchSteps_11da7e0, unk0C, unk44, unk00, unk98: GUESS(low); the point class and the two globals keep the names project headers use, the others are chosen here
#pragma once

#include <cfloat>
#include <cstdint>

// A point or direction with three coordinates.
struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3(const NiPoint3& other) : x(other.x), y(other.y), z(other.z)
    {}
    // Builds a point from its three coordinates.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z)
    {}
    // Takes over the coordinates of another point.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_pointOrigin331c458;
extern NiPoint3 g_unsetPoint20ced88;

// The coefficients of one curve piece between two knots.
struct HermiteSegment_11da7e0
{
    // Starts with every vector at the origin and the inverse length at the float maximum.
    HermiteSegment_11da7e0()
        : cubic(g_pointOrigin331c458), quadratic(g_pointOrigin331c458), linear(g_pointOrigin331c458), origin(g_pointOrigin331c458),
          displacement(g_pointOrigin331c458), inversePlanarLengthSquared(FLT_MAX)
    {}

    NiPoint3 cubic;                       // 00
    NiPoint3 quadratic;                   // 0C
    NiPoint3 linear;                      // 18
    NiPoint3 origin;                      // 24
    NiPoint3 displacement;                // 30
    float    inversePlanarLengthSquared;  // 3C
};
static_assert(sizeof(HermiteSegment_11da7e0) == 0x40, "HermiteSegment_11da7e0 size");

// One knot of the path; the unknown members only keep the places.
struct CurveKnot_11da7e0
{
    NiPoint3      position;   // 00
    std::uint32_t unk0C[11];  // 0C
    NiPoint3      tangent;    // 38
    std::uint32_t unk44;      // 44
};
static_assert(sizeof(CurveKnot_11da7e0) == 0x48, "CurveKnot_11da7e0 size");

// The knots of a curve path; the unknown members only keep the places.
struct CurvePath_11da7e0
{
    std::uint64_t      unk00[18];  // 00
    CurveKnot_11da7e0* knots;      // 90
    std::uint64_t      unk98;      // 98
    std::uint32_t      count;      // A0
};

typedef bool (*CurveTest_11da7e0)(void*, const NiPoint3&, const NiPoint3&, NiPoint3&, float&, float&);

// The search over pieces ends once a piece's distance is below this.
constexpr float kStopDistance_11da7e0 = 10.0f;
// How many steps the search inside one piece takes.
constexpr std::uint32_t kSearchSteps_11da7e0 = 10;

void Function190410(HermiteSegment_11da7e0&, const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&);  // callee at 0x190410, declared only
void Function11daaf0(const HermiteSegment_11da7e0*, CurveTest_11da7e0, void*, float, std::uint32_t, float&, NiPoint3&, float&);  // callee at 0x11daaf0, declared only

// Searches the path from a starting parameter for the best parameter and point that the test accepts.
void Function11da7e0(const CurvePath_11da7e0* path, CurveTest_11da7e0 test, NiPoint3& query, float start, float& parameter,
                     NiPoint3& point);
