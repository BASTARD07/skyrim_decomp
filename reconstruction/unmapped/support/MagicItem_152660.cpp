// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152660 MagicItem::dtor_deleting
// CI hash: 0x152660 ??_GMagicItem@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MagicItem_152660.h"

// Cleans up magic item effects before releasing preload data, effect array storage, and base components.
MagicItem::~MagicItem()
{
    CleanupEffects();
}
