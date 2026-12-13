// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbMessageLog: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbMessageLog::hkbMessageLog; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb1d200 Objb1d200::Functionb1d200
// CI hash: 0xb1d200 ?Functionb1d200@Objb1d200@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Objb1d200.h"

Objb1d200& Objb1d200::Functionb1d200()
{
    unk08 = 0x7FFFFFFF;
    PtrAb1d200* const result1 = g_unkb1d200_1(g_unkb1d200_0);
    PtrBb1d200* const result2 = result1->unk58->Vfunc01(0x10);
    if (result2 != nullptr)
    {
        result2->unk00 = 0;
        result2->unk08 = 0;
        result2->unk0C = 0x80000000;
        unk00 = result2;
        return *this;
    }
    unk00 = 0;
    return *this;
}
