// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x270cb0 TESKey::ctor
// Adapted bodies: none
#include "TESKey_270cb0.h"

// Constructs TESKey from TESObjectMISC, assigns form type 0x2D, and enables the default form flag.
TESKey::TESKey()
{
    formType = 0x2D;
    SetFormFlag(true);
}
