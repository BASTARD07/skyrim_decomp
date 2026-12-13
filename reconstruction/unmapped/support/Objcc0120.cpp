// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkObjectResource, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkObjectResource::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xcc0120 Objcc0120::Objcc0120
// CI hash: 0xcc0120 ??0Objcc0120@@QEAA@PEAUDataAcc0120@@@Z
// Adapted bodies: none.
#include "Objcc0120.h"

Objcc0120::Objcc0120(DataAcc0120* a_arg1)
{
    unk08 = 0x1FFFF;
    unk10 = a_arg1->unk00;
    const auto result1 = g_unkcc0120_0->Vfunc04();
    if (result1 != 0)
    {
        Calleeaa26b0(result1);
    }
    unk20 = result1;
    const auto result3 = g_unkcc0120_0->Vfunc03();
    if (result3 != 0)
    {
        Calleeaa26b0(result3);
    }
    unk28 = result3;
}
