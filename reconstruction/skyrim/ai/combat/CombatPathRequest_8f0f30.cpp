// Source exposure: mixed (the pinned image listing; declarations of skyrim/ai/combat/CombatPathT_85e8c0.h, labelled there, among them community and CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0x85e8c0 (reconstruction/skyrim/ai/combat/CombatPathT_85e8c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequest_8f0f30::Start, from the body of Start in that reconstruction.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f0f30 CombatPathRequest_8f0f30::Start
// CI hash: 0x8f0f30 ?Start@CombatPathRequest_8f0f30@@QEAA_NPEBUCombatPathHead_8f0f30@@@Z
#include "CombatPathRequest_8f0f30.h"

// Hands a new reference to the path data to the actor of the path, if the handle still names one.
bool CombatPathRequest_8f0f30::Start(const CombatPathHead_8f0f30* a_path)
{
    CombatPathActorPtr_85e8c0 actor(a_path->GetActorHandle());
    return actor && actor->AcceptPath(CombatPathRef_85e8c0(path));
}
