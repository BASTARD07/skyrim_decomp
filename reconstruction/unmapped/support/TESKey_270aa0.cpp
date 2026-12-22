// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x270aa0 TESKey::Create
// Adapted bodies: none
#include "TESKey_270aa0.h"

// Constructs a TESKey form from the engine memory manager and initializes its form type and flag.
TESKey* TESKey::Create()
{
    return new TESKey();
}
