// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; the classes are those of ActorMagicCaster.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6add10: GUESS(low); the name of the merged unit that declares this callee
#pragma once

#include "ActorMagicCaster.h"

class Character : public Actor
{
public:
    // guess: the way the actor faces, less a turn that its animation still has to make.
    float Function6add10();  // callee at 0x6add10
};
