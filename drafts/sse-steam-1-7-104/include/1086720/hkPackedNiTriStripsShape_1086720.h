// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpTriangleShape_1128140.h, the sources named there; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapeCollection, hkPackedNiTriStripsShape, hkPackedNiTriStripsData, hkNormalTriangleShape: EXE_RTTI STANDIN; only what this function needs is declared
// GetChildShape: CRASHLOGGER_PDB(59818@2026.10.24), listed there under hkpShapeContainer; the run-time type information shows it in the table of hkPackedNiTriStripsShape
// Base left out: hkPackedNiTriStripsData (NiObject)
// unk28, unk30, unkB4, data, scale, radius, unk00, triangleCount, vertexCount, unk18, triangles, vertices, PackedTriangle, x, y, z, a, b, c, unk06, normal, GetVertex, a_index, SetVector, MulVector, GetFirstLane, a_out, a_x, a_y, a_z, a_point, a_factor, a_vector, lane, a_radius, a_key, a_buffer: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/gamebryo/nimain/NiPoint3_331c458.h"
#include "../../../../reconstruction/bshavok/hkpTriangleShape_1128140.h"

// Three vertex numbers and the direction the triangle faces.
struct PackedTriangle
{
    std::uint16_t a;        // 00
    std::uint16_t b;        // 02
    std::uint16_t c;        // 04
    std::uint16_t unk06;    // 06
    NiPoint3      normal;   // 08
};
static_assert(sizeof(PackedTriangle) == 0x14, "PackedTriangle size");

// The triangle mesh that the shape reads.
class hkPackedNiTriStripsData
{
public:
    NiPoint3 GetVertex(std::uint32_t a_index) const { return vertices[a_index]; }

    std::uint8_t    unk00[0x10];    // 00
    std::uint32_t   triangleCount;  // 10
    std::uint32_t   vertexCount;    // 14
    std::uint8_t    unk18[0x8];     // 18
    PackedTriangle* triangles;      // 20
    NiPoint3*       vertices;       // 28
};
static_assert(offsetof(hkPackedNiTriStripsData, triangles) == 0x20, "hkPackedNiTriStripsData::triangles offset");

// A triangle that also carries the direction it faces.
class hkNormalTriangleShape : public hkpTriangleShape
{
public:
    // guess: 6 is the kind of welding that uses no welding data
    explicit hkNormalTriangleShape(float a_radius) :
        hkpTriangleShape(a_radius, 0, 6)
    {}
    ~hkNormalTriangleShape() override;

    hkVector4 normal;  // 70
};
static_assert(sizeof(hkNormalTriangleShape) == 0x80, "hkNormalTriangleShape size");

// Declared again: the merged views of this class and of hkPackedNiTriStripsShape (hkPackedNiTriStripsShape_10864c0.h) are built on
// another hkpShapeContainer than hkpTriangleShape_1128140.h, whose triangle this function constructs.
class hkpShapeCollection : public hkpShape, public MeshShapeContainer
{
public:
    std::uint8_t unk28[0x8];  // 28
};

class hkPackedNiTriStripsShape : public hkpShapeCollection
{
public:
    const hkpShape* GetChildShape(std::uint32_t a_key, void* a_buffer) const override;

    std::uint8_t                   unk30[0x68];  // 30
    const hkPackedNiTriStripsData* data;         // 98
    hkVector4                      scale;        // A0
    float                          radius;       // B0
};
static_assert(offsetof(hkPackedNiTriStripsShape, data) == 0x98, "hkPackedNiTriStripsShape::data offset");
static_assert(sizeof(hkPackedNiTriStripsShape) == 0xc0, "hkPackedNiTriStripsShape size");
