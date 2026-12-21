// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x25de00 BGSConstructibleObject::~BGSConstructibleObject
// Adapted bodies: none
#include "BGSConstructibleObject_25de00.h"

// Releases the item container entries and clears the crafting conditions before member teardown.
BGSConstructibleObject::~BGSConstructibleObject()
{
    items.ReleaseItems();
    condition.Clear();
}
