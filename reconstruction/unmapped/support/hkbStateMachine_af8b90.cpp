// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaf8b90 hkbStateMachine::getNestedStateMachineTemplate
// Adapted bodies: none
#include "hkbStateMachine_af8b90.h"

// compared: 0xaf8b90
void* hkbStateMachine::getNestedStateMachineTemplate()
{
    void** slot = findNestedTemplateSlot();
    return slot ? *slot : nullptr;
}
