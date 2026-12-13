// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageDoor, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementMessageDoor::Read; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1217250 Obj1217250::Function1217250
// CI hash: 0x1217250 ?Function1217250@Obj1217250@@QEAAXPEAUDataA1217250@@@Z
// Adapted bodies: none.
#include "Obj1217250.h"

void Obj1217250::Function1217250(DataA1217250* a_arg1)
{
    std::uint8_t local;
    a_arg1->Vfunc0A(&local);
    if (local != 0)
    {
        Callee11eb040(a_arg1, &unk10);
    }
}
