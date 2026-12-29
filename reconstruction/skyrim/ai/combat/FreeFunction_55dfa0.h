// Source exposure: mixed (the pinned image listing; through the included headers: its run-time type information, CommonLibSSE-NG declarations, GPL-3.0 CommonLibSSE fork declarations, CrashLogger PDB declarations and sibling decompilation code).
// Code origin: written from the pinned image listing on the merged combat headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// StartRangedAttack_55dfa0: GUESS(low) STANDIN
// CombatState, CombatState::CheckTargetEngaged: GUESS(low); as in the merged skyrim/ai/combat/CombatController.h, which cannot be included with CombatActorRef.h
#pragma once

#include "CombatBehaviorContextRanged_55dba0.h"

// Partial view of what a fight has found out so far: the one test that is used.
class CombatState
{
public:
    bool CheckTargetEngaged();  // callee at 0x856750
};

void StartRangedAttack_55dfa0();  // compared: 0x55dfa0
