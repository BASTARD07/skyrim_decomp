// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74ae00 PlayerCharacter::Function74ae00
// Adapted bodies: none
#include "PlayerCharacter_74ae00.h"

// Calls the object method while holding the lock.
bool PlayerCharacter::Function74ae00(void* a_arg2, void* a_arg3)
{
    BSSpinLockGuard lock(lockMember);
    return objectAt5A8.Function76ac30(a_arg2, a_arg3);
}
