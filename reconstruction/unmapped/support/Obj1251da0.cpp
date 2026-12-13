// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidBoxQuery, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementAvoidBoxQuery::Read; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1251da0 Obj1251da0::Function1251da0
// CI hash: 0x1251da0 ?Function1251da0@Obj1251da0@@QEAAXPEAUDataA1251da0@@@Z
// Adapted bodies: none.
#include "Obj1251da0.h"

void Obj1251da0::Function1251da0(DataA1251da0* a_arg1)
{
    Callee11b81e0(this, a_arg1);
    a_arg1->Vfunc01(&unk30);
    a_arg1->Vfunc01(&unk34);
    a_arg1->Vfunc01(&unk38);
}
