// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbHandle, areHandlesSame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbHandle::areHandlesSame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb1e980 Objb1e980::Functionb1e980
// CI hash: 0xb1e980 ?Functionb1e980@Objb1e980@@QEBA_NPEAUDataAb1e980@@@Z
// Adapted bodies: none.
#include "Objb1e980.h"

bool Objb1e980::Functionb1e980(DataAb1e980* a_arg1) const
{
    if (unk10 == a_arg1->unk10 && unk18 == a_arg1->unk18 && unk20 == a_arg1->unk20 && unk28 == a_arg1->unk28)
    {
        return true;
    }
    return false;
}
