// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x675840 Character::Function675840
// Adapted bodies: none
#include "Character_675840.h"

// guess: true when the running package type allows it and the 3D object passes the camera test.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
bool Character::Function675840()
{
    if (Function2e5a50()) {
        return false;
    }
    TESPackage* package = currentProcess->currentPackage;
    if (package && (package->packType != 5 || currentProcess->Function6e9ab0() == 0)) {
        if (package->packType != 6) {
            return false;
        }
        if (currentProcess->Function6e9ab0() == 0) {
            return false;
        }
    }
    if (currentProcess->Function727260()) {
        currentProcess->Function727240(0);
        return false;
    }
    Object3D675840* object = Get3D2();
    if (object && object->Unk_05()) {
        if (!Function14e68f0(object, Function65c480(), 0.8f)) {
            return true;
        }
    }
    return false;
}
