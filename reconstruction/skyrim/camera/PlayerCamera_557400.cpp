// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x557400 PlayerCamera::Unk120::~Unk120
// Adapted bodies: none
#include "PlayerCamera_557400.h"

// Clears both intrusive pointers while holding the camera memory context, then lets member destructors run.
PlayerCamera::Unk120::~Unk120()
{
    MemoryContextGuard guard(0x34u);
    ptr00 = nullptr;
    ptr08 = nullptr;
}
