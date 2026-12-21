// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd0d5c0 GASValue::SetAsCharacter
// Adapted bodies: none
#include "GASValue_d0d5c0.h"

void GASValue::SetAsCharacter(GFxASCharacter* a_character)
{
    GFxCharacterHandle* newHandle;
    if (a_character) {
        newHandle = a_character->handle;
        if (!newHandle) {
            newHandle = a_character->GetHandle();
        }
    } else {
        newHandle = nullptr;
    }
    if (type != kCharacterType || handle != newHandle) {
        DropRefs();
        type = kCharacterType;
        handle = newHandle;
        if (newHandle) {
            ++newHandle->refCount;
        }
    }
}
