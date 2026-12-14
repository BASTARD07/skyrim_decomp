// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4e1d00 PathingDoor::Function4e1d00
// Adapted bodies: none.
#include "PathingDoor_4e1d00.h"

// Returns a_out holding the cached handle, creating it from the door target when unset.
BSPointerHandle<Actor>* PathingDoor::Function4e1d00(BSPointerHandle<Actor>* a_out)
{
    auto handle = handle14;
    if (handle.native_handle == kNullHandle) {
        Actor* actor = g_pathing4e1d00->Function4db7d0(field10);
        Actor* candidate = nullptr;
        if (actor) {
            candidate = (actor->unk1A == 0x3D) ? actor : nullptr;
        }
        BSPointerHandle<Actor> newHandle;
        if (candidate && (candidate->flags & 0x3FF) == 0) {
            newHandle.native_handle = kNullHandle;
        } else {
            CreateRefHandle(newHandle, candidate);
        }
        handle14 = newHandle;
        *a_out = newHandle;
        return a_out;
    }
    *a_out = handle;
    return a_out;
}
