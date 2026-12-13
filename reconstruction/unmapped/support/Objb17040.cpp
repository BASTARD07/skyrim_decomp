// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRigidBodyRagdollControlsModifier, Func3_140A3B0A0, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbRigidBodyRagdollControlsModifier::Func3_140A3B0A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb17040 Objb17040::Functionb17040
// CI hash: 0xb17040 ?Functionb17040@Objb17040@@QEAAXPEAUDataAb17040@@@Z
// Adapted bodies: none.
#include "Objb17040.h"

void Objb17040::Functionb17040(DataAb17040* a_arg1)
{
    a_arg1->Vfunc00(this);
    if (unk90 != nullptr)
    {
        unk90->Vfunc03(a_arg1);
    }
}
