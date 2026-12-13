// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbSequence, Func2_140A3E020, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbSequence::Func2_140A3E020; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb19fc0 Objb19fc0::Functionb19fc0
// CI hash: 0xb19fc0 ?Functionb19fc0@Objb19fc0@@QEAAXPEAUDataAb19fc0@@@Z
// Adapted bodies: none.
#include "Objb19fc0.h"

void Objb19fc0::Functionb19fc0(DataAb19fc0* a_arg1)
{
    Calleeaa89f0(this, &g_unkb19fc0_0, a_arg1);
    a_arg1->Vfunc03(&g_unkb19fc0_1, unkA0, 0);
    a_arg1->Vfunc03(&g_unkb19fc0_2, unkA8, 0);
    Calleeaa2c40(this, a_arg1, &g_unkb19fc0_3);
}
