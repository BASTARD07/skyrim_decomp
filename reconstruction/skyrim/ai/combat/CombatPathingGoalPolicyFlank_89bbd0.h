// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted header CombatPathRequestGeneric_8875c0.h and, through it, CombatPathRequestGeneric_887820.h and CombatPathT_8eda70.h, labelled there).
// Code origin: the two policies are written from the pinned image listing; the function comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlank_89bbd0, CombatPathingSearchPolicyFlank_89bbd0: EXE_RTTI STANDIN; the layouts of CombatPathingGoalPolicyFlank_893e90.h, which brings other navigation types than CombatPathRequestGeneric_8875c0.h
// flankTarget: GUESS(low); as in CombatPathingGoalPolicyFlank_893e90.h
// unk10, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathRequestGeneric_8875c0.h"

// Goes to a place near the target by way of one of its sides.
class CombatPathingGoalPolicyFlank_89bbd0 : public CombatPathingGoalPolicyFindTargetLocation_8875c0
{
public:
    NiPointer<NiRefObject> flankTarget;  // 30
};
static_assert(sizeof(CombatPathingGoalPolicyFlank_89bbd0) == 0x38, "CombatPathingGoalPolicyFlank_89bbd0 size");

// What a search costs on the way when it has to go round the target.
class CombatPathingSearchPolicyFlank_89bbd0 : public CombatPathingSearchPolicyStandard
{
public:
    CombatPathingSearchPolicyFlank_89bbd0(const CombatPathingSearchPolicyFlank_89bbd0& a_other);  // callee at 0x89c4b0
    ~CombatPathingSearchPolicyFlank_89bbd0();                                                     // callee at 0x89c980

    std::uint64_t unk10[9];  // 10
};
static_assert(sizeof(CombatPathingSearchPolicyFlank_89bbd0) == 0x58, "CombatPathingSearchPolicyFlank_89bbd0 size");
