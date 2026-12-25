// Source exposure: mixed (the public Fallout 4 sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the blackboard lookup follows merged units of this project; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141230000_e_f2.cpp:496
// StackOffsetTable8102f0, StackOffsetEntry8102f0, CombatBehaviorStack: declared in skyrim/ai/combat/CombatBlackboard_8102f0.h
// CombatAIFormulas, CombatAIFormulas::CalcAcquireObjectRanges, CombatUtilities, CombatUtilities::IsActorUsingUnarmed, IsRecentlyDisarmed, IsTargetUnreachable, IsUsingRangedWeapon, AITimeStamp::GetAge, GetValue, arKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fCombatRangedDistance, fCombatAcquireObjectRangedDistanceMin, fCombatAcquireObjectRangedDistanceMax, fCombatAcquireObjectCloseDistanceMin, fCombatAcquireObjectCloseDistanceMax, fCombatAcquireObjectUnarmedDistanceMin, fCombatAcquireObjectUnarmedDistanceMax, fCombatAcquireObjectDisarmedDistanceMin, fCombatAcquireObjectDisarmedDistanceMax, fCombatAcquireObjectDisarmedTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController, blackboard, state, inventory, AITimeStamp, timeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CombatBlackboardKeyBase, CombatBlackboardKey: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// arfMinimum, arfMaximum, Function86b240, FindValue, AITimeStamp::Never, a_value, a_controller, a_blackboard, g_clock324430c, kInvalidFloat_f63410, g_disarmedTimeKey20b9d48, g_unreachableDistanceKey20b9ff0, unk00: GUESS(low)
// From the included headers, labelled there: Setting (skyrim_shared/forms/Setting_692eb0.h); Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); CRC32Calculator (bscore/CRC32Calculator_8f3030.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/CRC32Calculator_8f3030.h"
#include "skyrim/ai/combat/CombatBlackboard_8102f0.h"
#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

extern float       g_clock324430c;        // rva: 0x324430c
extern const float kInvalidFloat_f63410;  // rva: 0x17f4248; the lowest float

// The game settings the ranges come from.
extern Setting fCombatRangedDistance;                  // rva: 0x20a1f40
extern Setting fCombatAcquireObjectRangedDistanceMin;  // rva: 0x20a3f08
extern Setting fCombatAcquireObjectRangedDistanceMax;  // rva: 0x20a3f20
extern Setting fCombatAcquireObjectCloseDistanceMin;   // rva: 0x20a3f38
extern Setting fCombatAcquireObjectCloseDistanceMax;   // rva: 0x20a3f50
extern Setting fCombatAcquireObjectUnarmedDistanceMin; // rva: 0x20a3f68
extern Setting fCombatAcquireObjectUnarmedDistanceMax; // rva: 0x20a3f80
extern Setting fCombatAcquireObjectDisarmedDistanceMin; // rva: 0x20a3f98
extern Setting fCombatAcquireObjectDisarmedDistanceMax; // rva: 0x20a3fb0
extern Setting fCombatAcquireObjectDisarmedTime;       // rva: 0x20a3fc8

// A point on the game's AI clock.
struct AITimeStamp
{
    // The time of something that never happened.
    static AITimeStamp Never() { return AITimeStamp{ kInvalidFloat_f63410 }; }

    // The time that has passed since the stamp.
    float GetAge() const { return g_clock324430c - timeStamp; }

    float timeStamp;  // 00
};

// Names one value of a blackboard; the table compares the addresses of the keys.
class CombatBlackboardKeyBase
{
public:
    virtual ~CombatBlackboardKeyBase();  // 00
};

template <class T>
class CombatBlackboardKey : public CombatBlackboardKeyBase
{
};

extern const CombatBlackboardKey<AITimeStamp> g_disarmedTimeKey20b9d48;         // rva: 0x20b9d48
extern const CombatBlackboardKey<float>       g_unreachableDistanceKey20b9ff0;  // rva: 0x20b9ff0

// Finds the value a key names on the blackboard; false when the blackboard has none.
template <class T>
inline bool FindValue(const CombatBlackboard& a_blackboard, const CombatBlackboardKey<T>& arKey, const T*& a_value)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(&arKey));
    const StackOffsetTable8102f0& table = a_blackboard.stack_offsets;
    if (table.entries) {
        const StackOffsetEntry8102f0* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == &arKey) {
                    a_value = reinterpret_cast<const T*>(a_blackboard.stack.buffer + entry->stackOffset);
                    return true;
                }
                entry = entry->next;
            } while (entry != table.sentinel);
        }
    }
    return false;
}

template <class T>
T GetValue(const CombatBlackboard& a_blackboard, const CombatBlackboardKey<T>& arKey);

// The time stamp a key names on the blackboard; without one, a time that lies further back than any other.
template <>
inline AITimeStamp GetValue<AITimeStamp>(const CombatBlackboard& a_blackboard, const CombatBlackboardKey<AITimeStamp>& arKey)
{
    // NOTE: original clears the stamp before the lookup, also when the blackboard has one
    AITimeStamp        fallback{};
    const AITimeStamp* value;
    if (!FindValue(a_blackboard, arKey, value)) {
        fallback = AITimeStamp::Never();
        value = &fallback;
    }
    return *value;
}

// The same for a number, which is zero when the blackboard has none.
template <>
float GetValue<float>(const CombatBlackboard& a_blackboard, const CombatBlackboardKey<float>& arKey);  // callee at 0x5642e0

// Partial view.
class CombatController
{
public:
    void*             unk00;       // 00
    void*             state;       // 08
    void*             inventory;   // 10
    CombatBlackboard* blackboard;  // 18
};
static_assert(offsetof(CombatController, blackboard) == 0x18, "CombatController::blackboard offset");

float Function86b240(const Actor* apActor, const Actor* apTarget);  // callee at 0x86b240

class CombatUtilities
{
public:
    static bool IsActorUsingUnarmed(const Actor* apActor);  // callee at 0x868da0
};

class CombatAIFormulas
{
public:
    // Finds how near and how far a thing may lie for the actor to pick it up in a fight.
    static void CalcAcquireObjectRanges(Actor* apActor, float& arfMinimum, float& arfMaximum);  // compared: 0x8f3030
};
