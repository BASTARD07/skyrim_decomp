// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: Bounds_11ec460::Function11ec460, NiPoint3::operator=, NiPoint3::operator-, NiPoint3::squared.
// Resemblance: the origin check reports NiPoint3::operator- as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Bounds_11ec460::Function11ec460: GUESS(low); the name is our own, the body is adapted from the f4_decomp file
// Triangle, squared, x, y, z, index, nearest, distance, i, tri, corners, dz, height, j, candidate, next, d, result, p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// low, high, triangles, vertices, count, point: GUESS(low); members and parameter of those of the f4_decomp file Bounds, spelled as there
// NiPoint3: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// Bounds_11ec460: GUESS(low); the word is those of the f4_decomp file, not known as a class of the engine
// Function11fa5f0, Function11f8f00: GUESS(low)
// g_unsetPoint20ced88: GUESS(low); the spelling of the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11cfff0.h
// g_pointOrigin331c458: GUESS(low); the spelling of the merged unit gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h
#pragma once

#include <cfloat>
#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3
{
    // Makes the point at the origin.
    inline NiPoint3() : x(0.f), y(0.f), z(0.f)
    {}
    // Makes a point from three coordinates.
    inline NiPoint3(float x, float y, float z) : x(x), y(y), z(z)
    {}
    // Makes a copy of another point.
    inline NiPoint3(const NiPoint3& p) : x(p.x), y(p.y), z(p.z)
    {}
    // Takes the coordinates of another point.
    inline NiPoint3& operator=(const NiPoint3& p)
    {
        x = p.x;
        y = p.y;
        z = p.z;
        return *this;
    }
    // Gives the vector from another point to this one.
    inline NiPoint3 operator-(const NiPoint3& p) const
    {
        return NiPoint3(x - p.x, y - p.y, z - p.z);
    }
    // Gives the squared length of the vector.
    inline float squared() const
    {
        return x * x + y * y + z * z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// What the code uses of Triangle: index.
struct Triangle
{
    std::uint16_t index[3];  // 00
};
static_assert(sizeof(Triangle) == 0x6, "Triangle size");

// What the code uses of Bounds: low, high, triangles and others.
struct Bounds_11ec460
{
    // Gives the offset from a point to the nearest place of the mesh, or of the box when there is no mesh.
    NiPoint3 Function11ec460(const NiPoint3 &point) const;

    NiPoint3        low;        // 00
    NiPoint3        high;       // 0C
    const Triangle* triangles;  // 18
    const NiPoint3* vertices;   // 20
    std::uint16_t           count;      // 28
};

extern NiPoint3       g_unsetPoint20ced88;    // start value of an edge's nearest point
extern const NiPoint3 g_pointOrigin331c458;  // answer for a point inside the box

// Says whether a point lies over a triangle within the given heights, and gives the height difference.
bool Function11fa5f0(const NiPoint3&, const NiPoint3&, const NiPoint3&, const NiPoint3&, float&, float, float);  // callee at 0x11fa5f0, declared only
// Gives the point of an edge that is nearest to a point.
void Function11f8f00(const NiPoint3&, const NiPoint3&, const NiPoint3&, NiPoint3&);  // callee at 0x11f8f00, declared only
