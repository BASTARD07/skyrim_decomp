// Near miss: 0.37% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74c560 PlayerCharacter::Function74c560
// Adapted bodies: none
#include "include/74c560/PlayerCharacter_74c560.h"

void PlayerCharacter::Function74c560(TESObjectREFR* a_ref, int a_count, bool a_flag4, bool a_flag5)
{
    TESBoundObject* object = a_ref->data.objectReference;
    TESBoundObject* weapon = nullptr;
    unsigned char blocked = 0;
    if (object->formType == static_cast<FormType>(0x29)) {
        weapon = object;
        blocked = static_cast<unsigned char>(object->weaponFlags >> 7);
    } else if (object->formType == static_cast<FormType>(0x2A)) {
        blocked = static_cast<unsigned char>(object->ammoFlags >> 1);
    } else {
        return;
    }
    if (blocked != 0) {
        return;
    }
    char buffer[8] = {};
    Functionce0970(buffer);
    (void)a_count;
    (void)a_flag4;
    (void)a_flag5;
}
