// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d8df0 Character::Function6d8df0
// Adapted bodies: none
#include "Character_6d8df0.h"

// Applies the request's item at the given slot; when that fails the process entry is cleared and a flag bit dropped.
bool Character::Function6d8df0(Request6d8df0* request, std::int32_t index, void* arg)
{
    if (!TestBit(unkCC, 13) && currentProcess && currentProcess->Function6fff20(request, index)) {
        void* item = static_cast<std::uint32_t>(index) <= 3 ? request->slots[index].item : nullptr;
        if (Unk_5C(2)->Function5ca260(item, arg, false)) {
            return true;
        }
        currentProcess->Function6fff70(0, 0);
        unkE8 &= 0xFEFFFFFF;
    }
    return false;
}
