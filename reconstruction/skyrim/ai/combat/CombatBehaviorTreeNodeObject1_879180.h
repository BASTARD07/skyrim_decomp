// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorStack::New, a_path: GUESS(low); the stack template of CombatBehaviorThread.h, declared for the one instance the image keeps out of line
#pragma once

#include "CombatBehaviorExpression.h"
#include "CombatBehaviorTreeNodeObject_55f3e0.h"

// The image keeps this instance out of line.
template <>
CombatBehaviorStack::ObjectPtr CombatBehaviorStack::New<CombatBehaviorFollowPath>(
    const CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon, NiPointer<CombatPath> (CombatBehaviorContextAcquireWeapon::*)()>>& a_path);  // callee at 0x878440
