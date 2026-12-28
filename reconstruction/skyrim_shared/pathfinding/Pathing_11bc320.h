// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and further sibling names by way of BSPathingLocation.h and Pathing.h; the sources of the included headers).
// Code origin: drafted from the pinned image listing, then compared with the cited sibling, whose version of this function has the same steps; the class views are cut down from BSPathingLocation.h and Pathing.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The shared headers do not declare the location constructor at 0x11b6950, so this unit has partial views of its own.
// Adapted bodies: CheckSphereVisitor::CheckSphereVisitor, CheckSphere, CheckLineOfSight, UnitCross, operator* and operator/ are treated as adapted from the sibling sources cited here, which have bodies of the same shape (CC0-1.0); the NiPoint3 constructors, operator+, operator- and SqrLength are those of BSPathingLocation.h, which follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h and src/RE/N/NiPoint3.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:62 (CheckSphereVisitor::CheckSphereVisitor, CheckSphere, CheckLineOfSight, which is Check there)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:69 (UnitCross, operator* and operator/)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 (NiPoint3::operator+ and, on the next line, NiPoint3::operator-; the same bodies)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsprimitive_ob1_variant.cpp:1369 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00520000_o2.cpp:45175 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:147 resembles NiPoint3::SqrLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_9_o2.cpp:167 resembles operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CheckSphereVisitor, BSPathing::EdgeFoundVisitor: EXE_RTTI; the first is in an unnamed namespace in the image
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views
// NiPoint3, x, y, z, SqrLength: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in BSPathingLocation.h
// BSNavmesh, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// UnitCross, Cross, center, radius, clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that it is the same function is a guess
// CheckLineOfSight, CheckLineOfSightFilter, Function11bae60, Function11c43f0, TriangleFilter, DifferenceOfProducts, operator*, operator/: GUESS(low)
// kPathingMemContext, kUnitizeEpsilon, g_unitZ20ced68, cross, length, difference, end, side, leftFrom, leftTo, rightFrom, rightTo, context, visitor, unk0C, unk2C: GUESS(low)
// a_from, a_to, a_radius, a_delta, a_location, a_locationOut, a_sightFilter, a_center, a_other, a_filter, a_visitor, a_navMesh, a_triangle, a_edge, a_left, a_right, a_point, a_scale, a_divisor, a_a, a_b, a_c, a_d: GUESS(low)
// a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckCastSphere, CheckSphere: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "bscore/AutoMemContext.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

class BSNavmesh;
class BSNavmeshInfo;
class BSPathingCell;

template <class T>
class BSTArray;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;

struct NiPoint3
{
    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Gives the squared length.
    float SqrLength() const { return x * x + y * y + z * z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68, the upward unit vector

// Vectors no longer than this have no direction.
constexpr float kUnitizeEpsilon = 1.0e-6f;

// Gives a * b - c * d, one component of a cross product.
inline float DifferenceOfProducts(float a_a, float a_b, float a_c, float a_d)
{
    float difference = a_a * a_b;
    difference -= a_c * a_d;
    return difference;
}

inline NiPoint3 operator*(const NiPoint3& a_point, float a_scale)
{
    return NiPoint3(a_point.x * a_scale, a_point.y * a_scale, a_point.z * a_scale);
}

inline NiPoint3 operator/(const NiPoint3& a_point, float a_divisor)
{
    return NiPoint3(a_point.x / a_divisor, a_point.y / a_divisor, a_point.z / a_divisor);
}

inline NiPoint3 Cross(NiPoint3 a_left, const NiPoint3& a_right)
{
    return NiPoint3(DifferenceOfProducts(a_left.y, a_right.z, a_left.z, a_right.y), DifferenceOfProducts(a_left.z, a_right.x, a_left.x, a_right.z),
        DifferenceOfProducts(a_left.x, a_right.y, a_left.y, a_right.x));
}

// The unit vector perpendicular to both; zero when they are almost parallel.
inline NiPoint3 UnitCross(NiPoint3 a_left, const NiPoint3& a_right)
{
    const NiPoint3 cross = Cross(a_left, a_right);
    const float    length = sqrtf(cross.SqrLength());
    if (length > kUnitizeEpsilon) {
        return cross / length;
    }
    return NiPoint3(0.0f, 0.0f, 0.0f);
}

// A point together with the cell, the navmesh and the triangle that it lies in.
class BSPathingLocation
{
public:
    // guess: places a point with the help of the cell and the navmesh of another location.
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_other);  // callee at 0x11b6950
    ~BSPathingLocation();                                                             // callee at 0x11b6ab0

    NiPoint3                  location;          // 00
    std::uint32_t             unk0C;             // 0C
    BSNavmeshInfo*            navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSPathingCell*            pathingCell;       // 20; a counted pointer in the shared header
    std::uint16_t             triangle;          // 28
    std::uint8_t              flags;             // 2A
    std::uint8_t              clientData;        // 2B
    std::uint32_t             unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, triangle) == 0x28, "BSPathingLocation::triangle offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The path search that is not tied to one game. Partial view.
class BSPathing
{
public:
    // Tells which triangles a line of sight may cross.
    struct CheckLineOfSightFilter;

    // guess: what a walk over navmesh triangles calls for each edge it finds.
    struct EdgeFoundVisitor
    {
        virtual ~EdgeFoundVisitor() {}                                                                     // 00
        virtual bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) = 0;  // 01
    };
};

// guess: notes whether any edge that a walk finds cuts into a sphere.
class CheckSphereVisitor : public BSPathing::EdgeFoundVisitor
{
public:
    // Starts with nothing in the way.
    CheckSphereVisitor(const NiPoint3& a_center, float a_radius) : center(a_center), radius(a_radius), clear(true) {}

    bool operator()(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edge) override;  // 01

    NiPoint3 center;  // 08
    float    radius;  // 14
    bool     clear;   // 18
};
static_assert(offsetof(CheckSphereVisitor, clear) == 0x18, "CheckSphereVisitor::clear offset");
static_assert(sizeof(CheckSphereVisitor) == 0x20, "CheckSphereVisitor size");

// The test a walk takes; it gets two unused pointers, an index and the table to look in.
using TriangleFilter = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// Walks over the triangles near a location.
bool Function11c43f0(TriangleFilter a_filter, BSPathingLocation& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);  // callee at 0x11c43f0

// The path search of the game. Partial view.
class Pathing : public BSPathing
{
public:
    // Tells whether a sphere can move from a location by a distance without leaving the navmesh.
    bool CheckCastSphere(BSPathingLocation& a_from, float a_radius, const NiPoint3& a_delta);  // compared: 0x11bc320

    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);  // callee at 0x11bae60

private:
    // guess: tells whether no open edge lies within the radius of a location.
    bool CheckSphere(BSPathingLocation& a_location, float a_radius)
    {
        CheckSphereVisitor visitor(a_location.location, a_radius);
        Function11c43f0(&Function11c6fd0, a_location, a_radius, visitor);
        return visitor.clear;
    }

    // guess: tells whether the navmesh reaches from one location straight to the other.
    bool CheckLineOfSight(BSPathingLocation& a_from, const BSPathingLocation& a_to)
    {
        AutoMemContext context(kPathingMemContext);
        return Function11bae60(a_from, a_to.location, nullptr, nullptr);
    }
};
