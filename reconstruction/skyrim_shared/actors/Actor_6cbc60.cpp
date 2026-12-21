// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6cbc60 Actor::Function6cbc60
// Adapted bodies: none
#include "Actor_6cbc60.h"

// One of four animation-graph predicates by index; index 2 also requires the voice to be free.
bool Actor::Function6cbc60(std::uint32_t a_which)
{
    if (TestBit(flags204, 21)) {
        return false;
    }
    switch (a_which) {
    default:
        return false;
    case 0: {
        bool set = false;
        AnimationNames1544f0* names = GetAnimationNames1544f0();
        animGraph.GetGraphVariableImpl(names->variables[1], set);
        return set;
    }
    case 1: {
        bool set = false;
        AnimationNames1544f0* names = GetAnimationNames1544f0();
        animGraph.GetGraphVariableImpl(names->variables[2], set);
        return set;
    }
    case 2: {
        bool set = false;
        AnimationNames1544f0* names = GetAnimationNames1544f0();
        animGraph.GetGraphVariableImpl(names->variables[0], set);
        if (set && GetVoiceRecoveryTime() == 0.0f && !TestBit(flags204, 21)) {
            return true;
        }
        return false;
    }
    case 3:
        return a_which;
    }
}
