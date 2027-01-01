// Near miss: 0.22% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67c380 PlayerCharacter::Function67c380
// Adapted bodies: none
#include "include/67c380/PlayerCharacter_67c380.h"

void PlayerCharacter::Function67c380(float a_delta)
{
    bool ragdoll = false;
    if (currentProcess != nullptr) {
        ragdoll = Actor__IsInRagdollState(this);
    }
    bool mounted = Actor__IsOnMount(this);
    if (!ragdoll && !mounted) {
        (void)Function1544f0();
    }
    (void)a_delta;
}
