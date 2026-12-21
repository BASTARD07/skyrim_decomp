// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1047d00 bhkWorldObject::Func41_140DA3AC0
// Adapted bodies: none
#include "bhkWorldObject_1047d00.h"

// Detaches this world object from its current world and attaches its handle to a_target when changing worlds.
bool bhkWorldObject::Func41_140DA3AC0(World_1047d00* a_target)
{
    void* const curHandle = handle;
    if (curHandle == nullptr) {
        return false;
    }
    if (a_target != nullptr) {
        if (GetWorld() != a_target->world) {
            OnDetach();
            a_target->Attach(curHandle);
            return true;
        }
        return false;
    }
    OnDetach();
    return false;
}
