// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x551e40 Character::Function551e40
// CI hash: 0x551e40 ?Function551e40@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_551e40.h"

// guess: marks the character and its controller, then stores the world object's filter info (layer 0x1E gains bit 15), queued when the task pool is required.
// The arguments and return type follow the observed callers and uses; the community prototype records none.
void Character::Function551e40()
{
    flags204 |= 0x800000;
    Controller551e40* controller = Function675310();
    if (controller) {
        controller->flags218 |= 0x20000;
        if ((stateFlagsC8 & 0x3C000) == 0) {
            Holder551e40* holder = controller->Unk_10();
            if (holder) {
                bhkWorldObject* object = holder->worldObject;
                if (object) {
                    Collidable551e40* collidable = object->body;
                    // NOTE: original tests the body and the collidable part of it separately
                    const std::uint32_t filterInfo = object->body && collidable ? collidable->filterInfo : 0;
                    std::uint32_t newInfo = filterInfo;
                    if ((filterInfo & 0x7F) == 0x1E) {
                        newInfo |= 0x8000;
                    }
                    if (IsTaskPoolRequired()) {
                        g_taskQueue3242650->Function668580(object, newInfo);
                    } else {
                        Collidable551e40* target = object->Function1047b20();
                        if (target) {
                            target->filterInfo = newInfo;
                        }
                        object->Function1047ba0();
                    }
                }
            }
        }
    }
}
