// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; the image's run-time type information; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the elements of the second array follow the merged CombatTargetLocationSearch_85a0f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetLocationSearch: EXE_RTTI STANDIN; none of the merged views declares the load function; the function is slot 4 of the table
// CombatTargetLocationSearch::LoadGame: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CommonLibSSE-NG gives slot 4 of CombatObject the same name
// Adapted bodies: CombatTargetLocationSearch::LoadGame from the sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_3_o2.cpp:158
// result, array1, array2, target, target_formid, P, r, me_r, field_68, field_6C: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger layout of the location search
// searcher: GUESS(low); the name the merged CombatTargetLocationSearch_85a0f0.h gives the member that CrashLogger calls actor
// SearchPlace85a3c0, SearchValues85a3c0, values, unk00, unk04, unk08, unk10, unk14: STANDIN GUESS(low); the elements of the second array, whose class is not known, as in the merged CombatTargetLocationSearch_85a0f0.h
// LoadPoint, LoadActor, a_buffer, a_point, formID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim/ai/combat/CombatApproachTargetSpeedController_8ee510.h"

// Reads a point in the save's byte order.
inline void LoadPoint(BGSLoadGameBuffer* a_buffer, NiPoint3& a_point)
{
    a_buffer->LoadDataEndian(&a_point, sizeof(a_point), sizeof(float));
}

// Reads an actor, which is saved by its form number; null when the form is not there or is something else.
inline Actor* LoadActor(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->LoadFormID(formID);
    return dynamic_cast<Actor*>(LookupFormByID(formID));
}

// Three values of a place that belong together (a guess).
struct SearchValues85a3c0
{
    // Reads the three values.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadValue(unk00);
        a_buffer->LoadValue(unk04);
        a_buffer->LoadValue(unk08);
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

// One place that the search has collected (a guess).
struct SearchPlace85a3c0
{
    // Only the point has a start value.
    SearchPlace85a3c0() : unk14(0.0f, 0.0f, 0.0f) {}

    // Reads all members in their order.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadValue(unk00);
        values.LoadGame(a_buffer);
        a_buffer->LoadValue(unk10);
        LoadPoint(a_buffer, unk14);
    }

    std::uint32_t      unk00;   // 00
    SearchValues85a3c0 values;  // 04
    std::uint32_t      unk10;   // 10
    NiPoint3           unk14;   // 14
};
static_assert(offsetof(SearchPlace85a3c0, unk14) == 0x14, "SearchPlace85a3c0::unk14 offset");
static_assert(sizeof(SearchPlace85a3c0) == 0x20, "SearchPlace85a3c0 size");

// A search for a place to fight a target from (a guess).
class CombatTargetLocationSearch : public CombatObject
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // 04, compared: 0x85a3c0

    CombatObject*                                          result;         // 10
    BSTArray<std::uint32_t, BSTArrayHeapAllocator>         array1;         // 18
    BSTArray<SearchPlace85a3c0, BSTArrayHeapAllocator>     array2;         // 30
    ActorHandle                                            searcher;       // 48
    ActorHandle                                            target;         // 4C
    std::uint32_t                                          target_formid;  // 50
    NiPoint3                                               P;              // 54
    float                                                  r;              // 60
    float                                                  me_r;           // 64
    std::uint32_t                                          field_68;       // 68
    std::uint32_t                                          field_6C;       // 6C
};
static_assert(offsetof(CombatTargetLocationSearch, array1) == 0x18, "CombatTargetLocationSearch::array1 offset");
static_assert(offsetof(CombatTargetLocationSearch, array2) == 0x30, "CombatTargetLocationSearch::array2 offset");
static_assert(offsetof(CombatTargetLocationSearch, searcher) == 0x48, "CombatTargetLocationSearch::searcher offset");
static_assert(offsetof(CombatTargetLocationSearch, P) == 0x54, "CombatTargetLocationSearch::P offset");
static_assert(offsetof(CombatTargetLocationSearch, field_6C) == 0x6C, "CombatTargetLocationSearch::field_6C offset");
