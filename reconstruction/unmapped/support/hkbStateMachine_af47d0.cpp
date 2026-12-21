// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xaf47d0 hkbStateMachine::getUnusedStateId
// Adapted bodies: none
#include "hkbStateMachine_af47d0.h"

// compared: 0xaf47d0
std::int32_t hkbStateMachine::getUnusedStateId()
{
    std::int32_t id = 0;
    while (findStateIndex(id) != -1) {
        ++id;
    }
    return id;
}
