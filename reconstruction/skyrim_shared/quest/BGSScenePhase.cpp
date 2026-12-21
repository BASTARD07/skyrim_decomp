// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB names only.
// SPDX-License-Identifier: CC0-1.0
// 0x3ae110 BGSScenePhase::Revert
// CI hash: 0x3ae110 ?Revert@BGSScenePhase@@QEAAXXZ
// Adapted bodies: none
#include "BGSScenePhase.h"

// Clear the three per-phase state bytes.
void BGSScenePhase::Revert()
{
    unknown11 = 0;
    unknown12 = 0;
    unknown10 = 0;
}
