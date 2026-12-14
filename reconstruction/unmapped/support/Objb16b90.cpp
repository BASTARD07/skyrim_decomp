// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbPoweredRagdollControlsModifier, Func3_140A3ABF0, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbPoweredRagdollControlsModifier::Func3_140A3ABF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb16b90 Objb16b90::Functionb16b90
// CI hash: 0xb16b90 ?Functionb16b90@Objb16b90@@QEAAXPEAUDataAb16b90@@@Z
// Adapted bodies: none.
#include "Objb16b90.h"

void Objb16b90::Functionb16b90(DataAb16b90* a_arg1)
{
    a_arg1->Vfunc00(this);
    if (unk80 != nullptr)
    {
        unk80->Vfunc03(a_arg1);
    }
    if (unk70 != nullptr)
    {
        unk70->Vfunc03(a_arg1);
    }
}
