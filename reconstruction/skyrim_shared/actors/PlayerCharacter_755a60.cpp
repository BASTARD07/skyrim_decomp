// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x755a60 PlayerCharacter::Function755a60
// Adapted bodies: none
#include "PlayerCharacter_755a60.h"

// Tests whether the reference under the current character controller lies below this character.
bool PlayerCharacter::Function755a60()
{
    bool result = false;
    CharacterController* controller = Function675310();
    if (controller) {
        RigidBodyPointerHolder* bodyHolder = Function1066160(controller);
        NiAVObject* node;
        if (bodyHolder) {
            NodePointerHolder* nodeHolder = Function3fca90(bodyHolder->body);
            node = nodeHolder ? nodeHolder->node : nullptr;
        } else {
            node = nullptr;
        }
        TESObjectREFR* found = TESObjectREFR::FindReferenceFor3D(node);
        NiPointer<TESObjectREFR> ref(found);
        if (found && found->Function2ffa40()) {
            if (!(found->data.location.z + 20.0f >= data.location.z)) {
                result = true;
            }
        }
    }
    return result;
}
