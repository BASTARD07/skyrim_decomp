// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkControlsModifier, activate: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbFootIkControlsModifier::activate; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb0a710 Objb0a710::Functionb0a710
// CI hash: 0xb0a710 ?Functionb0a710@Objb0a710@@QEAAPEAUPtrAb0a710@@PEAUDataAb0a710@@@Z
// Adapted bodies: none.
#include "Objb0a710.h"

PtrAb0a710* Objb0a710::Functionb0a710(DataAb0a710* a_arg1)
{
    if (a_arg1->unk00->unk40 != nullptr)
    {
        PtrBb0a710* const result = Calleead4290(a_arg1->unk00->unk40);
        return Calleeb27910(this, result->unk00, result->unk08);
    }
    return a_arg1->unk00;
}
