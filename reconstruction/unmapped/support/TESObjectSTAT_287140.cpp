// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x287140 TESObjectSTAT::Create
// CI hash: 0x287140 ?Create@TESObjectSTAT@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "TESObjectSTAT_287140.h"

// Constructs a new TESObjectSTAT instance from the engine memory manager.
TESObjectSTAT* TESObjectSTAT::Create()
{
    return new TESObjectSTAT();
}
