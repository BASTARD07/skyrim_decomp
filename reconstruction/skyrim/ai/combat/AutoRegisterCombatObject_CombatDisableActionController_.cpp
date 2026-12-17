// Source exposure: mixed (community declarations; pinned image listing and RTTI).
// Code origin: original, from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1047920 AutoRegisterCombatObject_CombatDisableActionController_::Func3
// Adapted bodies: none
#include "AutoRegisterCombatObject_CombatDisableActionController_.h"

// Registers the referenced Havok world object's shape user data when present, then the NiObject base streamables thunk.
bool AutoRegisterCombatObject_CombatDisableActionController_::Func3(NiStream& a_stream)
{
    hkpWorldObject* worldObject = referencedObject;
    hkpCollidable* collidablePtr = worldObject ? &worldObject->collidable : nullptr;
    if (collidablePtr && collidablePtr->shape && collidablePtr->shape->userData) {
        collidablePtr->shape->userData->RegisterStreamables(a_stream);
    }
    return NiObject::RegisterStreamables(a_stream);
}
