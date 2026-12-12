// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, LoadStates, SetRelativePathForDataDef: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::LoadStates::SetRelativePathForDataDef; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xdf97d0 Objdf97d0::Functiondf97d0
// CI hash: 0xdf97d0 ?Functiondf97d0@Objdf97d0@@QEAAXPEAUDataAdf97d0@@@Z
// Adapted bodies: none.
#include "Objdf97d0.h"

void Objdf97d0::Functiondf97d0(DataAdf97d0* a_arg1)
{
    Calleecfd440(&unk70, (a_arg1->unk40->unk48 & 0xFFFFFFFFFFFFFFFC) + 0xC);
    const auto result = Calleedf2d50(&unk70);
    if (result == 0)
    {
        Calleecfe280(&unk70);
        return;
    }
}
