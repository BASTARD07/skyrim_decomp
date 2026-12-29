// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; permitted sibling game code, through conditions/TESCondition_4a6940.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the condition list comes from the included header.
// 0x148660 Effect::Function148660
// CI hash: 0x148660 ?Function148660@Effect@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "Effect_148660.h"

// Resolves the conditions of the effect, unless its owner is initialized already.
void Effect::Function148660(TESForm* a_owner)
{
    if (!a_owner->IsInitialized()) {
        InitConditions(&conditions, a_owner);
    }
}
