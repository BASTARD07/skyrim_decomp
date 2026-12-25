// Source exposure: mixed (community declarations; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see below; other sibling decompilations, only as names and places the origin check reports).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_radius: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Result1abca28, Visitor1abca28: STANDIN GUESS(low); named after the address of the visitor's virtual table
// Function11b9c10, Function11c4560, kPathingMemContext, a_resultOut, a_visitor: GUESS(low)
// unk00, unk08, unk0C, unk10, unk14, unk18, Visitor1abca28::location, Visitor1abca28::radius, result, bestDistanceSquared: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TriangleFilter11be740, NavmeshPointer11be740, NavmeshPointer11be740::navmesh, a_navmesh, a_filter: GUESS(low); as in the solved unit Pathing_11be740.h
#pragma once

#include <cfloat>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() :
        x(0.0f), y(0.0f), z(0.0f)
    {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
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

// guess: what the walk found; nothing here reads or copies what lies at 0C and 14.
struct Result1abca28
{
    void* unk00;          // 00
    std::uint16_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    NiPoint3 unk18;       // 18
};
static_assert(sizeof(Result1abca28) == 0x28, "Result1abca28 size");

// guess: keeps the best result within a radius of a point.
class Visitor1abca28
{
public:
    // Starts with no result.
    Visitor1abca28(const NiPoint3& a_location, float a_radius) :
        location(a_location), radius(a_radius), bestDistanceSquared(FLT_MAX)
    {}

    // Nothing to release.
    virtual ~Visitor1abca28() {}

    NiPoint3 location;          // 08
    float radius;               // 14
    Result1abca28 result;       // 18
    float bestDistanceSquared;  // 40
};
static_assert(sizeof(Visitor1abca28) == 0x48, "Visitor1abca28 size");

// The test the walks take; it gets two unused pointers, an index and the table to look in.
using TriangleFilter11be740 = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// guess: a smart pointer to the navmesh to search.
struct NavmeshPointer11be740
{
    void* navmesh;  // 00
};

bool Function11c4560(TriangleFilter11be740 a_filter, const NavmeshPointer11be740& a_navmesh, const NiPoint3& a_location, float a_radius, Visitor1abca28& a_visitor);

class Pathing
{
public:
    bool Function11b9c10(const NavmeshPointer11be740& a_navmesh, const NiPoint3& a_location, float a_radius, Result1abca28& a_resultOut);  // compared: 0x11b9c10
};
