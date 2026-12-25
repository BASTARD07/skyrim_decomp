// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing first; after the first two cited sibling bodies were read, it was split into two functions like them and given their names, which are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f4.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x80f730 CombatAreaHoldPosition::Update
// Adapted bodies: CombatAreaHoldPosition::Update and CombatAreaReference::Update are split as in the first and second cited sibling bodies (CC0-1.0); the first one checks its hold areas instead of the reach, and the second one moves a shape instead of a location. The location copy and the timer helpers have the shape of the merged units CombatAreaReference_80ee00.h and CombatBehaviorSavedData.h
#include "CombatAreaHoldPosition_80f730.h"

// Follows the reference as any reference area does, then gives the area up when the owner flees or cannot reach far enough, and
// starts the wait for the next update.
void CombatAreaHoldPosition::Update()
{
    CombatAreaReference::Update();
    if (pCombatController->IsFleeing() || g_minimumRange20a1f48 > pCombatController->inventory->maximumRange) {
        bActive = false;
    }
    UpdateTimer.Start(kUpdateInterval);
}
