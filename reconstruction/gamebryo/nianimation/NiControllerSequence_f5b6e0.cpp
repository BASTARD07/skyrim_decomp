// Source exposure: mixed (CommonLibSSE-NG declarations; the sibling-labelled headers bscore/Unlockeac790.h and bscore/Unlockeaca30.h; the pinned image listing; community headers, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5b6e0 NiControllerSequence::Functionf5b6e0
// CI hash: 0xf5b6e0 ?Functionf5b6e0@NiControllerSequence@@QEAAXW4AnimState@1@@Z
// Adapted bodies: none.
#include "NiControllerSequence_f5b6e0.h"

// Changes the state. A sequence that leaves the inactive state joins the active sequences of its owner; the animating state clears the start time.
void NiControllerSequence::Functionf5b6e0(AnimState a_state)
{
    const bool activated = state == AnimState::kInactive && a_state != AnimState::kInactive;
    state = a_state;
    if (activated) {
        owner->activeSequences.AddUnique(this);
    }
    if (a_state == AnimState::kAnimating) {
        startTime = 0.0f;
    }
}
