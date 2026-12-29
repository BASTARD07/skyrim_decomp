// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; skyrim/ai/combat/CombatPath.h and skyrim/ai/combat/Setting.h, labelled there).
// Code origin: written from the pinned image listing; the shape follows the merged CombatBehaviorOrbitDistant_8ace00.h of this folder; the included headers bring CommonLibSSE-NG declarations (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorOrbit: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorOrbit::Enter: GUESS(low); as in the merged CombatBehaviorSavedData.h
// CombatBehaviorOrbit::path, CombatBehaviorOrbit::timer, CalculateOrbitTime, a_actor: GUESS(low)
// CombatPath, CreateOrbitPath, Start, CombatActorLock, CurrentController, GetWorldLocation, AITimer, NiPointer: from skyrim/ai/combat/CombatPath.h, labelled there
// fCombatOrbitDistance, GetFloat: from skyrim/ai/combat/Setting.h, labelled there
#pragma once

#include "CombatPath.h"
#include "Setting.h"

// How long an actor circles its target.
float CalculateOrbitTime(Actor* a_actor);  // callee at 0x8f22d0

// The behaviour of circling the target.
class CombatBehaviorOrbit
{
public:
    void Enter();  // compared: 0x8aa590

    NiPointer<CombatPath> path;   // 00
    AITimer               timer;  // 08
};
