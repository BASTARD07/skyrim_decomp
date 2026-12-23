// Source exposure: mixed (the pinned image listing; through ConsoleLog_90f1b0.h, Script.h, CommonLibSSE-NG declarations, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x33ef70 ConditionCommands_33ef70<1>::PlayerCommand
// CI hash: 0x33ef70 ?PlayerCommand@?$ConditionCommands_33ef70@$00@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x33eff0 ConditionCommands_33ef70<2>::PlayerCommand
// CI hash: 0x33eff0 ?PlayerCommand@?$ConditionCommands_33ef70@$01@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x33da00 ConditionCommands_33ef70<1>::StateCommand
// CI hash: 0x33da00 ??$StateCommand@$1?GetIsDualCasting@?$ConditionCommands_33ef70@$00@@SA_NPEAVConditionSubject_33ef70@@@Z@?$ConditionCommands_33ef70@$00@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x33de10 ConditionCommands_33ef70<2>::StateCommand
// CI hash: 0x33de10 ??$StateCommand@$1?IsInState@?$ConditionCommands_33ef70@$01@@SA_NPEAVConditionSubject_33ef70@@@Z@?$ConditionCommands_33ef70@$01@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x338af0 ConditionCommands_33ef70<1>::LevelCommand
// CI hash: 0x338af0 ?LevelCommand@?$ConditionCommands_33ef70@$00@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x338bd0 ConditionCommands_33ef70<2>::LevelCommand
// CI hash: 0x338bd0 ?LevelCommand@?$ConditionCommands_33ef70@$01@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x33b1a0 ConditionCommands_33ef70<1>::RankCommand
// CI hash: 0x33b1a0 ?RankCommand@?$ConditionCommands_33ef70@$00@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x33b240 ConditionCommands_33ef70<2>::RankCommand
// CI hash: 0x33b240 ?RankCommand@?$ConditionCommands_33ef70@$01@@SA_NPEAVConditionSubject_33ef70@@PEAX1AEAN@Z
// 0x3692e0 ConditionCommands_33ef70<1>::ConsoleCommand
// CI hash: 0x3692e0 ?ConsoleCommand@?$ConditionCommands_33ef70@$00@@SA_NPEAX0PEAVTESObjectREFR@@000AEANAEAI@Z
// 0x369770 ConditionCommands_33ef70<2>::ConsoleCommand
// CI hash: 0x369770 ?ConsoleCommand@?$ConditionCommands_33ef70@$01@@SA_NPEAX0PEAVTESObjectREFR@@000AEANAEAI@Z
// Adapted bodies: none.
#include "ConditionCommands_33ef70.h"

#include <cmath>

// Writes one of the player's two values, or zero without a parameter.
template <>
bool ConditionCommands_33ef70<1>::PlayerCommand(ConditionSubject_33ef70*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_param1) {
        a_result = PlayerValue_33ef70::First(g_player3230778);
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(kValueText, a_result);
    }
    return true;
}

// Writes the other of the player's two values, or zero without a parameter.
template <>
bool ConditionCommands_33ef70<2>::PlayerCommand(ConditionSubject_33ef70*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (a_param1) {
        a_result = PlayerValue_33ef70::Second(g_player3230778);
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(kValueText, a_result);
    }
    return true;
}

// Writes 1 when the reference is an actor in the state, otherwise 0.
template <int Use>
template <bool (*State)(ConditionSubject_33ef70*)>
bool ConditionCommands_33ef70<Use>::StateCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    double value;
    if (a_ref && AsActor_33ef70(a_ref) && State(AsActor_33ef70(a_ref))) {
        value = 1.0;
    } else {
        value = 0.0;
    }
    a_result = value;
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(kStateText, value);
    }
    return true;
}

// Writes the level of an actor, or -1 for any other reference.
template <int Use>
bool ConditionCommands_33ef70<Use>::LevelCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result)
{
    a_result = -1.0;
    ConditionSubject_33ef70* const actor = AsActor_33ef70(a_ref);
    if (actor) {
        a_result = static_cast<float>(GetLevel(actor));
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(kLevelText, a_result);
    }
    return true;
}

// Writes the number that the table holds for the rank of an actor's base object.
template <int Use>
bool ConditionCommands_33ef70<Use>::RankCommand(ConditionSubject_33ef70* a_ref, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_ref) {
        ConditionSubject_33ef70* const actor = AsActor_33ef70(a_ref);
        if (actor) {
            void* const rank = GetRank(actor->baseObject);
            if (rank) {
                a_result = static_cast<float>(g_table209a548[GetRankIndex(rank)]);
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(kRankText, a_result);
            }
        }
    }
    return true;
}

// Runs the test on the reference and prints whether the result is other than zero.
template <int Use>
bool ConditionCommands_33ef70<Use>::ConsoleCommand(void*, void*, TESObjectREFR* a_thisRef, void*, void*, void*, double& a_result, std::uint32_t&)
{
    const bool succeeded = Test(a_thisRef, nullptr, nullptr, a_result);
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(kResultText, std::fabs(a_result) > 0.0001 ? g_yes1839840 : g_no1839848);
    }
    return succeeded;
}

template class ConditionCommands_33ef70<1>;
template class ConditionCommands_33ef70<2>;
template bool ConditionCommands_33ef70<1>::StateCommand<&ConditionCommands_33ef70<1>::GetIsDualCasting>(ConditionSubject_33ef70*, void*, void*, double&);
template bool ConditionCommands_33ef70<2>::StateCommand<&ConditionCommands_33ef70<2>::IsInState>(ConditionSubject_33ef70*, void*, void*, double&);
