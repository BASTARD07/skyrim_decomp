// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BeamProjectile, LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BeamProjectile::LoadGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7e0370 Obj7e0370::Function7e0370
// CI hash: 0x7e0370 ?Function7e0370@Obj7e0370@@QEAAXPEAUDataA7e0370@@@Z
// Adapted bodies: none.
#include "Obj7e0370.h"

void Obj7e0370::Function7e0370(DataA7e0370* a_arg1)
{
    Callee7fb3b0();
    const auto result = a_arg1->Vfunc01();
    if (result >= 0x49)
    {
        Callee637e70(a_arg1, &unk240, 1, 1);
    }
}
