// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xd32180 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd32180 GFxASCharacter::InvokeCallback
// Adapted bodies: none
#include "GFxASCharacter_d32180.h"

void GFxASCharacter::InvokeCallback()
{
    if (callback) {
        callback(callbackUserData);
    }
}
