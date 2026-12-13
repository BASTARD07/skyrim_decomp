// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkMultiSphereShape, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkMultiSphereShape::LoadBinary; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10b0b70 Obj10b0b70::Function10b0b70
// CI hash: 0x10b0b70 ?Function10b0b70@Obj10b0b70@@QEAAXPEAUDataA10b0b70@@@Z
// Adapted bodies: none.
#include "Obj10b0b70.h"

void Obj10b0b70::Function10b0b70(DataA10b0b70* a_arg1)
{
    Local10b0b70 local;
    Callee1082cf0(this, a_arg1);
    PtrA10b0b70* const result2 = Vfunc2F(&local);
    if (a_arg1->unk20D != 1)
    {
        const auto result3 = Vfunc2C();
        Callee1095180(result2, result3, &result2->unk08);
    }
    Callee1094580(a_arg1, &result2->unk08);
}
