// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; a sibling source; the merged units named below; the pinned image listing).
// Code origin: original declarations; field places from the pinned image listing and the community layouts
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// LoadedAreaBound: STANDIN EXE_RTTI; partial view, only the members that are used here; skyrim_shared/world/LoadedAreaBound_401b10.h has a view with its own reference class
// bhkAabbPhantom, hkpAabbPhantom: STANDIN EXE_RTTI; partial views
// hkpWorld, ahkpWorld, hkpSimulationIsland, hkpWorldObject, hkpRigidBody, bhkRigidBody: EXE_RTTI
// LoadedAreaBound::FindWarpLocation, CheckForDynamicBodiesOutsideBound, SetBodiesMotionOutsideAABB, WarpBody: SYMBOLS(tesv-2013-map); by their parameters and their place in the siblings' call graphs
// ReturnCharacters, hkAabb::Contains, hkAabb::Overlaps: GUESS(low); the names of the merged unit LoadedAreaBound_401b10.h
// hkArray: from bshavok/hkArray.h, labelled there; hkHeapArray: defined in LoadedAreaBound_4014b0.h
// hkVector4, quad, hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Pathing, Function4da580, a_heightOut, g_pathing31df208: the names of the merged units pathfinding/Pathing_4da580.h and unmapped/support/FreeFunction_7badc0.h
// Pathing: STANDIN GUESS(low); only the function that is called here
// LoadedAreaBound::cachedCell, hkpAabbPhantom::aabb: CRASHLOGGER_PDB(59818@2026.10.24)
// phantoms, kPhantomCount, kMinPhantom, kMaxPhantom, GetPhantom, kActorForm, kHavokScale, kHavokHuge, SetEmpty, IncludePoint, ContainsPoint, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkArray.h"
#include "NiNode_2b9750.h"
#include "TESObjectCELL_2d94b0.h"
#include "TESWorldSpace_2bfe20.h"

constexpr FormType kActorForm = static_cast<FormType>(0x3E);
constexpr float    kHavokScale = 0.0142875f;    // from game units to those of the physics world
constexpr float    kHavokHuge = 3.40282e+38f;  // farther than any place of the physics world

class bhkRigidBody;
class hkpRigidBody;
class hkpSimulationIsland;
class hkpWorld;
class hkpWorldObject;
template <class T>
class hkHeapArray;

struct hkVector4
{
    __m128 quad;  // 00
};

// An axis-aligned box in the physics world.
struct hkAabb
{
    // Makes the box hold nothing, so that the first point sets both corners.
    void SetEmpty()
    {
        min.quad = _mm_set1_ps(kHavokHuge);   // the same value in every lane
        max.quad = _mm_set1_ps(-kHavokHuge);  // the same value in every lane
    }

    // Grows the box until it holds the point.
    void IncludePoint(const hkVector4& a_point)
    {
        min.quad = _mm_min_ps(min.quad, a_point.quad);  // the smaller number of each lane
        max.quad = _mm_max_ps(max.quad, a_point.quad);  // the larger number of each lane
    }

    // Whether the point lies inside the box in x, y and z.
    bool ContainsPoint(const hkVector4& a_point) const
    {
        // both corners are compared in all lanes at once
        const __m128 inside = _mm_and_ps(_mm_cmple_ps(min.quad, a_point.quad), _mm_cmple_ps(a_point.quad, max.quad));
        // one bit for each lane; the fourth is not part of the point
        return (_mm_movemask_ps(inside) & 7) == 7;
    }

    // Whether the other box lies inside this one in x, y and z.
    bool Contains(const hkAabb& a_other) const
    {
        // both corners are compared in all lanes at once
        const __m128 inside = _mm_and_ps(_mm_cmple_ps(a_other.max.quad, max.quad), _mm_cmple_ps(min.quad, a_other.min.quad));
        // one bit for each lane; the fourth is not part of the box
        return (_mm_movemask_ps(inside) & 7) == 7;
    }

    // Whether the two boxes share space in x, y and z.
    bool Overlaps(const hkAabb& a_other) const
    {
        // both corners are compared in all lanes at once
        const __m128 shared = _mm_and_ps(_mm_cmple_ps(min.quad, a_other.max.quad), _mm_cmple_ps(a_other.min.quad, max.quad));
        // one bit for each lane; the fourth is not part of the box
        return (_mm_movemask_ps(shared) & 7) == 7;
    }

    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// The box of the physics engine that reports what overlaps it.
class hkpAabbPhantom
{
public:
    std::uint64_t unk00[0x1E];  // 00
    hkAabb        aabb;         // F0
};
static_assert(offsetof(hkpAabbPhantom, aabb) == 0xF0, "hkpAabbPhantom::aabb offset");

// The game's owner of such a box.
class bhkAabbPhantom : public bhkSerializable
{
public:
    hkpAabbPhantom* GetPhantom() const { return static_cast<hkpAabbPhantom*>(referencedObject); }

    // Gives the box as it stands now, or an empty one at the origin when there is no phantom.
    void GetAabb(hkAabb& a_out);
};

// The ground that characters can walk on. Partial view.
class Pathing
{
public:
    // Finds the height of the walkable ground at a place; returns whether there is any.
    bool Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float& a_heightOut);  // callee at 0x4da580
};

extern Pathing* g_pathing31df208;  // data at 0x31df208

// The walls around the cells that are loaded; they stop bodies from leaving the physics world.
class LoadedAreaBound : public NiRefObject
{
public:
    static constexpr std::uint32_t kPhantomCount = 6;
    static constexpr std::uint32_t kMinPhantom = 2;  // its far corner is the near corner of the area inside the walls
    static constexpr std::uint32_t kMaxPhantom = 5;  // its near corner is the far corner of that area

    // Finds where a body that left the area may go: the ground under it, or where its reference started, or else the ground of the cell.
    void FindWarpLocation(TESObjectREFR* a_ref, const NiPoint3& a_currentLocation, NiPoint3& a_warpLocation);  // compared: 0x4025e0

    // Moves the bodies of the current cell's physics world that are outside the walls back between them.
    void CheckForDynamicBodiesOutsideBound();  // compared: 0x4012d0
    // Moves each character whose box has left the bound back inside it.
    void ReturnCharacters(const hkAabb& a_bound, const hkArray<hkpWorldObject*>& a_entities, hkpWorld* a_world);  // callee at 0x401b10
    // Moves each body of the islands that is not fully inside the bound to a place inside it.
    void SetBodiesMotionOutsideAABB(const hkAabb& a_bound, const hkArray<hkpSimulationIsland*>& a_islands);  // compared: 0x4014b0
    // Moves a body, and those that constraints tie to it, back between the walls; adds the bodies that it moved along to the list.
    void WarpBody(bhkRigidBody* a_body, hkHeapArray<const hkpRigidBody*>& a_warpedBodies);  // callee at 0x401e60

    bhkAabbPhantom* phantoms[kPhantomCount];  // 10
    TESObjectCELL*  cachedCell;               // 40
};
static_assert(offsetof(LoadedAreaBound, phantoms) == 0x10, "LoadedAreaBound::phantoms offset");
static_assert(offsetof(LoadedAreaBound, cachedCell) == 0x40, "LoadedAreaBound::cachedCell offset");
