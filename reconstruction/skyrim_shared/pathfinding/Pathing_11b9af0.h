// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// FindClosestOpenEdgeFunctor, FindClosestOpenEdgeFunctor::FindClosestOpenEdgeFunctor: EXE_RTTI; in an unnamed namespace in the image
// Location1abca28, Hit1abca28, Result1abca28: GUESS(low); named after the address of the class table of the functor that holds them; their nesting is a guess from what the copies leave out
// TriangleFilter11be740, a_filter: GUESS(low); as in the solved unit Pathing_11be740.h
// Location1abca28::operator=, a_rhs, Function11c43f0, Function11c4560, kPathingMemContext, a_visitor, unk00, unk08, unk10, unk18, FindClosestOpenEdgeFunctor::location, FindClosestOpenEdgeFunctor::radius, result, bestDistanceSquared: GUESS(low)
#pragma once

#include <cfloat>

#include "Pathing.h"
#include "bscore/AutoMemContext.h"
#include "unmapped/wrappers/FreeFunction_11c6fd0.h"

// guess: where the walk found something; the gap after unk08 is only padding.
struct Location1abca28
{
    // Copies field by field.
    Location1abca28& operator=(const Location1abca28& a_rhs)
    {
        unk00 = a_rhs.unk00;
        unk08 = a_rhs.unk08;
        return *this;
    }

    void*         unk00;  // 00
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Location1abca28) == 0x10, "Location1abca28 size");

// guess: that place and one more value found with it.
struct Hit1abca28
{
    Location1abca28 unk00;  // 00
    std::uint32_t   unk10;  // 10
};
static_assert(sizeof(Hit1abca28) == 0x18, "Hit1abca28 size");

// guess: what the walk found.
struct Result1abca28
{
    Hit1abca28 unk00;  // 00
    NiPoint3   unk18;  // 18
};
static_assert(sizeof(Result1abca28) == 0x28, "Result1abca28 size");

// guess: keeps the nearest open edge within a radius of a point.
class FindClosestOpenEdgeFunctor : public BSPathing::EdgeFoundVisitor
{
public:
    // Starts with no result.
    FindClosestOpenEdgeFunctor(const NiPoint3& a_location, float a_radius) :
        location(a_location), radius(a_radius), bestDistanceSquared(FLT_MAX)
    {}

    void Slot01() override;  // 01

    NiPoint3      location;             // 08
    float         radius;               // 14
    Result1abca28 result;               // 18
    float         bestDistanceSquared;  // 40
};
static_assert(sizeof(FindClosestOpenEdgeFunctor) == 0x48, "FindClosestOpenEdgeFunctor size");

// The test the walks take; it gets two unused pointers, an index and the table to look in.
using TriangleFilter11be740 = bool (*)(void*, void*, std::int32_t, const Table11c6fd0*);

// Both walk over the triangles near a point, the second one over a single navmesh.
bool Function11c43f0(TriangleFilter11be740 a_filter, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);
bool Function11c4560(TriangleFilter11be740 a_filter, const BSTSmartPointer<BSNavmesh>& a_navMesh, const NiPoint3& a_location, float a_radius, BSPathing::EdgeFoundVisitor& a_visitor);
