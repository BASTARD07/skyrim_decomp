// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkListShape, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkListShape::LoadBinary; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10b44e0 Obj10b44e0::Function10b44e0
// CI hash: 0x10b44e0 ?Function10b44e0@Obj10b44e0@@QEAAXPEAUDataA10b44e0@@@Z
// Adapted bodies: none.
#include "Obj10b44e0.h"

void Obj10b44e0::Function10b44e0(DataA10b44e0* a_arg1)
{
    Local10b44e0 local;
    Calleeee51a0(a_arg1);
    Callee1082cf0(this, a_arg1);
    PtrA10b44e0* const result3 = Vfunc2F(&local);
    if (a_arg1->unk20D != 1)
    {
        const auto result4 = Vfunc2C();
        Callee1095180(result3, result4, &result3->unk18);
        Callee1095180(result3, result4, &result3->unk08);
    }
    Callee10947f0(a_arg1, &result3->unk18);
}
