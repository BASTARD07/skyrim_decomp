// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: CreateLandingPath was drafted from the pinned image listing before the cited sibling body was read, then given its names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140850000_f_o2.cpp:3351
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_o2.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathUtilities, CombatPathUtilities::CreateLandingPath, apActor, arDestinationWorldLoc, afHeading, afSearchRadius, aeLandingType, aParameters, LANDING_TYPE, apLandingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationLocation, CombatPathDestinationLocation::location, CombatPathRequestLanding, CombatPathRequestLanding::hLandingRef, CombatPathRequestLanding::fHeading, CombatPathRequestLanding::eLandingType, CombatPathRequestLanding::fSearchRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// g_defaultRadius19675c0: GUESS(low); named as in the merged unit skyrim/ai/combat/CombatPathT_8e9920.h
// Adapted, CombatPathDestinationLocation::radius, a_location: GUESS(low)
// CombatPathDestination, CombatPathingRequestAdapter, CombatPathRequestAdapter: EXE_RTTI; their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// Actor, BSPathingRequest, BSPointerHandle, CombatPath, CombatPathDestination, CombatPathRequest, CombatPathT, NiPoint3: from the included headers, labelled there
// BSPathingRequest, PathingRequestFlyLand: EXE_RTTI; partial view of the first, only the name of the second is used
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "CombatPathT_8eda70.h"

class TESForm;
class TESObjectREFR;

// How a flying actor lands; which kinds this game has is not known.
enum class LANDING_TYPE : std::int32_t;

extern const float g_defaultRadius19675c0;  // data at 0x19675c0

// A place in a cell or in a world space.
struct BGSWorldLocation
{
    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// Partial views: the classes between these two are left out.
class CombatPathingRequestAdapter : public BSPathingRequest
{
};

class PathingRequestFlyLand;

// A request that wraps one of the flying requests; only the wrapped type's name is used here.
template <class Adapted>
class CombatPathRequestAdapter : public CombatPathRequest<CombatPathingRequestAdapter>
{
};

// Searches for a way down.
class CombatPathRequestLanding : public CombatPathRequestAdapter<PathingRequestFlyLand>
{
public:
    CombatPathRequestLanding(TESObjectREFR* apLandingRef, float afHeading, LANDING_TYPE aeLandingType, float afSearchRadius);  // callee at 0x8db080

    BSPointerHandle<TESObjectREFR> hLandingRef;    // 08
    float                          fHeading;       // 0C
    LANDING_TYPE                   eLandingType;   // 10
    float                          fSearchRadius;  // 14
};
static_assert(sizeof(CombatPathRequestLanding) == 0x18, "CombatPathRequestLanding size");

class CombatPathDestinationLocation : public CombatPathDestination
{
public:
    // Leads to one place.
    explicit CombatPathDestinationLocation(const BGSWorldLocation& a_location) : location(a_location), radius(g_defaultRadius19675c0) {}

    BGSWorldLocation location;  // 00
    float            radius;    // 18
};
static_assert(sizeof(CombatPathDestinationLocation) == 0x20, "CombatPathDestinationLocation size");

class CombatPathUtilities
{
public:
    static CombatPath* CreateLandingPath(Actor* apActor, const BGSWorldLocation& arDestinationWorldLoc, float afHeading, float afSearchRadius,
                                         LANDING_TYPE aeLandingType, std::uint32_t aParameters);  // compared: 0x8eda70
};
