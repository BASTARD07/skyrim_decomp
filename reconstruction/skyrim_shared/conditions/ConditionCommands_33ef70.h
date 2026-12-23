// Source exposure: mixed (the pinned image listing; through ConsoleLog_90f1b0.h, Script.h, CommonLibSSE-NG declarations, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConditionCommands_33ef70, ConditionSubject_33ef70, PlayerValue_33ef70, PlayerCommand, StateCommand, LevelCommand, RankCommand, ConsoleCommand, AsActor_33ef70, kActorType_33ef70, First, Second, State, GetIsDualCasting, IsInState, GetLevel, GetRank, GetRankIndex, Test: GUESS(low); console commands that write one value each
// unk00, unk08, unk10, formType, unk1B, baseObject, kValueText, kStateText, kLevelText, kRankText, kResultText, a_ref, a_actor, a_baseObject, a_rank, a_param1, a_param2, a_result, a_thisRef, a_player, g_player3230778, g_table209a548: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70, TESObjectREFR: from the included header, labelled there
// g_yes1839840, g_no1839848: GUESS(low) STANDIN; text referents, their text is not recovered
// Use: GUESS(low); the image holds each of these commands twice, and the number tells the copies apart
#pragma once

#include <cstdint>

#include "../../skyrim_shared/conditions/Script.h"

// The first member of each pair of commands below is 1, the second 2.

// Partial view of ConditionSubject_33ef70: the form type and the base object of a reference.
class ConditionSubject_33ef70
{
public:
    void*         unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint8_t  unk10[0xA];   // 10
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[0x25];  // 1B
    void*         baseObject;   // 40
};

// The form type of an actor reference.
constexpr std::uint8_t kActorType_33ef70 = 0x3E;

// Partial view of ConditionSubject_33ef70: the reference when it is an actor, otherwise null.
inline ConditionSubject_33ef70* AsActor_33ef70(ConditionSubject_33ef70* a_ref)
{
    return a_ref->formType == kActorType_33ef70 ? a_ref : nullptr;
}

class PlayerCharacter;

// No data members: partial view of PlayerValue_33ef70.
class PlayerValue_33ef70
{
public:
    static std::uint32_t First(PlayerCharacter* a_player);   // callee at 0x7595e0
    static std::uint32_t Second(PlayerCharacter* a_player);  // callee at 0x759680
};

extern PlayerCharacter*     g_player3230778;
extern const std::int32_t   g_table209a548[];
extern const char           g_yes1839840[];
extern const char           g_no1839848[];

// No data members: partial view of ConditionCommands_33ef70.
template <int Use>
class ConditionCommands_33ef70
{
public:
    static const char kValueText[];   // the text each command prints
    static const char kStateText[];
    static const char kLevelText[];
    static const char kRankText[];
    static const char kResultText[];

    // What the actor commands ask of the actor.
    static bool          GetIsDualCasting(ConditionSubject_33ef70* a_actor);  // callee at 0x6d6b30
    static bool          IsInState(ConditionSubject_33ef70* a_actor);         // callee at 0x687f30
    static std::int32_t  GetLevel(ConditionSubject_33ef70* a_actor);   // callee at 0x2ef7a0 or 0x2ef800
    static void*         GetRank(void* a_baseObject);                  // callee at 0x3beda0 or 0x3bedf0
    static std::int32_t  GetRankIndex(void* a_rank);                   // callee at 0x3a4a80
    static bool          Test(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result);  // callee at 0x33e690 or 0x33e6e0

    static bool PlayerCommand(ConditionSubject_33ef70*, void* a_param1, void*, double& a_result);
    template <bool (*State)(ConditionSubject_33ef70*)>
    static bool StateCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result);
    static bool LevelCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result);
    static bool RankCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result);
    static bool ConsoleCommand(void*, void*, TESObjectREFR* a_thisRef, void*, void*, void*, double& a_result, std::uint32_t&);
};
