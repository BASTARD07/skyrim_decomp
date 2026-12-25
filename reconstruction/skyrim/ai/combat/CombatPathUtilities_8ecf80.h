// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14089c630.cpp:420 resembles CombatObject::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CombatPathUtilities, CombatPathUtilities::CreatePath, CombatPathUtilities::CreatePathToRef, apActor, arReferenceArray, aParameters, BSTTuple, BSTTuple::first, BSTTuple::second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatPathDestinationRef, CombatPathDestinationRef::hRef, CombatPathDestinationRef::Location, CombatPathDestinationRef::pCell, CombatPathDestinationRef::fRadius, CombatPathDestinationRef::UpdateRefTimer, CombatPathDestinationRefs, CombatPathDestinationRefs::ReferenceArray, CombatPathRequestMultiGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingRequest: EXE_RTTI; partial view
// CombatPathDestination, CombatPathingRequestMultiGoal: EXE_RTTI; with their order and offsets as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// ObjectRefHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, AITimer, BSPathingRequest, BSPointerHandle, BSPointerHandleSmartPointer, BSScrapArray, BSTArray, CombatPath, CombatPathDestination, CombatPathRequest, CombatPathT, ObjectRefHandle, ObjectRefHandlePtr, TESForm, TESObjectREFR: from the included headers, labelled there
// T, ObjectRefHandlePtr, ElementAt, a_array, a_index, a_other, apRef, afRadius, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../bscore/BSTArray.h"
#include "../../../bscore/BSIntrusiveRefCounted.h"
#include "../../../bscore/MemoryManager.h"
#include "../../../gamebryo/nimain/NiObject.h"
#include "../../../skyrim_shared/forms/TESForm.h"
#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "CombatPathT_8eda70.h"
#include "../../../skyrim_shared/refs/TESObjectREFR_194880.h"

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
};

// One element of a scratch array.
template <class T>
inline const T& ElementAt(const BSScrapArray<T>& a_array, std::uint32_t a_index)
{
    return static_cast<const T*>(a_array.data)[a_index];
}

// Partial view: the classes between these two are left out.
class CombatPathingRequestMultiGoal : public BSPathingRequest
{
};

// Searches for the best of several goals.
class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

// Leads to a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    std::uint32_t hRef;               // 00
    std::uint32_t unk04;              // 04
    float         Location[3];        // 08
    TESForm*      pCell;              // 18
    float         fRadius;            // 20
    AITimer       UpdateRefTimer;     // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

// Leads to the best of several references.
class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    explicit CombatPathDestinationRefs(const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray);  // callee at 0x8eeeb0
    CombatPathDestinationRefs(const CombatPathDestinationRefs& a_other);                                         // callee at 0x8eed80

    BSTArray<BSTTuple<ObjectRefHandle, float>> ReferenceArray;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");

class CombatPathUtilities
{
public:
    static CombatPath* CreatePath(Actor* apActor, const BSScrapArray<BSTTuple<ObjectRefHandle, float>>& arReferenceArray, std::uint32_t aParameters);  // compared: 0x8ecf80
    static CombatPath* CreatePathToRef(Actor* apActor, TESObjectREFR* apRef, float afRadius, std::uint32_t aParameters);                            // callee at 0x8ecc80
};
