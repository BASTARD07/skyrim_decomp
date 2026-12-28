// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names and run-time type information by way of BSPathingLocation.h and Pathing.h; the solved unit Pathing_11bc320.h; the sources of the included header).
// Code origin: drafted from the pinned image listing and then reworked after the cited sibling, whose version of this function has the same steps; the class views are cut down from BSPathingLocation.h, Pathing.h and Pathing_11bc320.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The shared headers do not declare the location constructors at 0x11b6600 and 0x11b6950, so this unit has partial views of its own.
// Adapted bodies: CheckLineOfSight, NiPoint3::operator*, operator-=, Length, UnitCross, operator/ and Dot are adapted from the sibling sources cited here (CC0-1.0); the NiPoint3 constructors, operator=, operator+, operator- and SqrLength follow those of BSPathingLocation.h, which come from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h and src/RE/N/NiPoint3.cpp (MIT) and the siblings named there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_0_f2.cpp:63 (the NiPoint3 members, CheckLineOfSight, which is Check there, and ComputeInitialTangentForActor)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:69 (Length, UnitCross, operator/ and Dot)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:72 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:902 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ae0000_6_o2.cpp:852 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:2068 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:2398 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_b_f2_mnipoint3.cpp:21 resembles Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, x, y, z, SqrLength, Unitize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in BSPathingLocation.h
// BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views
// Length, UnitCross, Dot, CheckLineOfSightFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that it is the same function is a guess
// Function11bae60, GetLocation, GetPoint, SquaredLength, GetFacing, HeadingToDirection, unk0C, unk2C: GUESS(low)
// kPathingMemContext, kUnitizeEpsilon, kProbeDistance, kBackOffFactor, kMinFacing, kMinBehindDistance, g_unitY20ced58, g_unitZ20ced68, g_zeroPoint331c458: GUESS(low)
// a_scale, a_divisor, a_first, a_second, a_offset, a_direction, a_heading, a_location, a_nearby, a_from, a_to, a_radius, a_hit, a_locationOut, a_sightFilter: GUESS(low)
// point, inverse, cross, length, sine, cosine, forward, context: GUESS(low)
// a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CheckLineOfSight, ComputeInitialTangentForActor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "bscore/AutoMemContext.h"

class BSNavmeshInfo;
class BSPathingCell;

template <class T>
class BSTArray;

// guess: the allocation context used for pathing
constexpr std::uint32_t kPathingMemContext = 0x4B;
// Vectors no longer than this have no direction.
constexpr float kUnitizeEpsilon = 1.0e-6f;
// How far ahead of the start the tangent search looks.
constexpr float kProbeDistance = 256.0f;
// How far the point ahead is pulled back, in radii.
constexpr float kBackOffFactor = 1.2f;
// Goals further behind than this cosine get no tangent.
constexpr float kMinFacing = -0.7f;
// Goals behind the actor get no tangent when they are closer than this.
constexpr float kMinBehindDistance = 64.0f;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Subtracts component by component.
    NiPoint3 operator-(NiPoint3 a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    // Takes a point away from this one.
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    // Scales every component.
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    // Divides every component.
    NiPoint3 operator/(float a_divisor) const
    {
        const float inverse = 1.0f / a_divisor;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }

    // Gives the length.
    float Length() const { return sqrtf(x * x + y * y + z * z); }

    // Gives the squared length.
    float SqrLength() const
    {
        const NiPoint3 point(*this);
        return point.x * point.x + point.y * point.y + point.z * point.z;
    }

    // Gives the unit vector perpendicular to both; zero when they are almost parallel.
    NiPoint3 UnitCross(const NiPoint3& a_rhs) const
    {
        const NiPoint3 cross(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
        const float    length = cross.Length();
        if (length > kUnitizeEpsilon) {
            return cross / length;
        }
        return NiPoint3();
    }

    // Brings the vector to unit length and returns the length it had.
    float Unitize() noexcept;  // callee at 0x6c2d40

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

extern const NiPoint3 g_unitY20ced58;      // data at 0x20ced58, the forward unit vector
extern const NiPoint3 g_unitZ20ced68;      // data at 0x20ced68, the upward unit vector
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458, the zero vector

inline NiPoint3 operator*(float a_scale, const NiPoint3& a_rhs)
{
    return NiPoint3(a_scale * a_rhs.x, a_scale * a_rhs.y, a_scale * a_rhs.z);
}

// Gives the dot product.
inline float Dot(const NiPoint3& a_first, const NiPoint3& a_second)
{
    return a_first.x * a_second.x + a_first.y * a_second.y + a_first.z * a_second.z;
}

// Gives the squared length of a difference between two points.
inline float SquaredLength(const NiPoint3& a_offset)
{
    return Dot(a_offset, a_offset);
}

// guess: tells how far a unit direction points along the heading: 1 straight ahead, -1 straight behind.
inline float GetFacing(const NiPoint3& a_heading, NiPoint3 a_direction)
{
    return a_heading.x * a_direction.x + a_heading.y * a_direction.y + a_heading.z * a_direction.z;
}

// Gives the horizontal direction of a heading angle.
inline NiPoint3 HeadingToDirection(float a_heading)
{
    const float     sine = sinf(a_heading);
    const float     cosine = cosf(a_heading);
    const NiPoint3& forward = g_unitY20ced58;
    return NiPoint3(cosine * forward.x + sine * forward.y, cosine * forward.y - sine * forward.x, forward.z);
}

// A point together with the cell, the navmesh and the triangle that it lies in.
class BSPathingLocation
{
public:
    BSPathingLocation();                                     // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_location);  // callee at 0x11b6600
    // guess: places a point with the help of the cell and the navmesh of another location.
    BSPathingLocation(const NiPoint3& a_location, const BSPathingLocation& a_nearby);  // callee at 0x11b6950
    ~BSPathingLocation();                                                              // callee at 0x11b6ab0

    const NiPoint3& GetLocation() const { return location; }
    NiPoint3        GetPoint() const { return location; }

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
};

// The path search of the game. Partial view.
class Pathing : public BSPathing
{
public:
    // Works out the direction in which an actor leaves the first point of a path.
    NiPoint3 ComputeInitialTangentForActor(float a_heading, const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_radius);  // compared: 0x11bd0e0

    bool Function11bae60(BSPathingLocation& a_from, const NiPoint3& a_to, BSPathingLocation* a_locationOut, CheckLineOfSightFilter* a_sightFilter);  // callee at 0x11bae60

private:
    // guess: tells whether the navmesh reaches from one location straight to the other; a_hit receives where it ends.
    bool CheckLineOfSight(BSPathingLocation& a_from, const BSPathingLocation& a_to, BSPathingLocation* a_hit)
    {
        AutoMemContext context(kPathingMemContext);
        return Function11bae60(a_from, a_to.GetLocation(), a_hit, nullptr);
    }
};
