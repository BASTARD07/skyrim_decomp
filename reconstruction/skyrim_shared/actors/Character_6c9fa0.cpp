// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c9fa0 Character::Function6c9fa0
// Adapted bodies: none
#include "Character_6c9fa0.h"

// guess: returns the position of one of two bone nodes, chosen by the flag, or the zero vector when it cannot be found.
NiPoint3* Character::Function6c9fa0(bool flag)
{
    NiAVObject* root = Unk_70();
    if (root) {
        NiAVObject* node;
        if (currentProcess) {
            if (flag) {
                node = currentProcess->Function7214c0(Unk_7F());
            } else {
                node = currentProcess->Function721400(Unk_7F());
            }
        } else {
            FixedStrings1544f0* strings = FixedStrings1544f0::GetSingleton();
            node = NiAVObject::GetBoneFromName(root, flag ? strings->unkD8 : strings->unkB0, true);
        }
        if (node) {
            return &node->unkA0;
        }
    }
    return &g_331c458;
}
