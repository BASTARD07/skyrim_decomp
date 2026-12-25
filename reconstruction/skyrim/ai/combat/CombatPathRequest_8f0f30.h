// Source exposure: mixed (the pinned image listing; declarations of skyrim/ai/combat/CombatPathT_85e8c0.h, labelled there, among them community and CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0x85e8c0 (reconstruction/skyrim/ai/combat/CombatPathT_85e8c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequest_8f0f30::Start, from the body of Start in that reconstruction.
// CombatPathRequest_8f0f30, CombatPathHead_8f0f30, Start, GetActorHandle, a_path, unk00, actorHandle, path: GUESS(low)
// AcceptPath, CombatPathActorPtr_85e8c0, CombatPathActor_85e8c0, CombatPathRef_85e8c0: from skyrim/ai/combat/CombatPathT_85e8c0.h, labelled there
#pragma once

#include "CombatPathT_85e8c0.h"

// Partial view of CombatPath: the handle of the actor the path belongs to, at 0x10.
struct CombatPathHead_8f0f30
{
    // A copy of the handle of the actor the path belongs to.
    BSPointerHandle<CombatPathActor_85e8c0> GetActorHandle() const
    {
        return actorHandle;
    }

    std::uint64_t                           unk00[2];     // 00
    BSPointerHandle<CombatPathActor_85e8c0> actorHandle;  // 10
};

// The request member of a multi-goal path: a counting pointer to the path data.
class CombatPathRequest_8f0f30
{
public:
    bool Start(const CombatPathHead_8f0f30* a_path);  // compared: 0x8f0f30

    CombatPathRef_85e8c0 path;  // 00
};
