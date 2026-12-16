// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTree, CombatBehaviorTree::GetTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorTree::GetAttacker: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the name was chosen before the label check found it there; the CrashLogger name list puts it at 0x85f070, which is inside another function, and 0x8742a0 is the attacker twin of GetTarget
#pragma once

#include "CombatBehaviorController_86ec30.h"

class CombatBehaviorTree
{
public:
    static Actor* GetAttacker();
    static Actor* GetTarget();
};
