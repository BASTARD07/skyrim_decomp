// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156af80 NiCollisionObject::Function156af80
// Adapted bodies: none
#include "NiCollisionObject_156af80.h"
#include <intrin.h>

// Links this collision object to a scene object: records the back pointer, takes the scene
// object's collision slot (retaining this, releasing the previous holder) and lets the new
// holder know about the scene object.
void NiCollisionObject::Function156af80(NiAVObject* a_object)
{
    unk10 = a_object;
    if (!a_object) {
        return;
    }
    NiCollisionObject*& slot = a_object->collisionObject;
    NiCollisionObject* old = slot;
    if (old != this) {
        _InterlockedIncrement(&RefCountOf(this));  // retain while the slot points at this
        slot = this;
        if (old && _InterlockedExchangeAdd(&RefCountOf(old), -1) == 1) {  // release the old holder
            old->DeleteThis();
        }
        NiCollisionObject* p = slot;
        if (p && p->unk10 != a_object) {
            p->Unk_25(a_object);
        }
    }
}
