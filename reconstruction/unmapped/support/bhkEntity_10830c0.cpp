// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10830c0 bhkEntity::Func48_140DDCC00
// Adapted bodies: none
#include "bhkEntity_10830c0.h"

// Clears and releases the entity's referenced child object at offset 0x2b0 before delegating to the base virtual implementation.
void bhkEntity::Func48_140DDCC00()
{
    hkEntity_10830c0* ent = entity;
    if (ent != nullptr) {
        if (ent->child != nullptr) {
            ent->child->RemoveReference();
        }
        ent->child = nullptr;
    }
    bhkWorldObject_10830c0::Unk_30();
}
