// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidancePriority, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementAvoidancePriority::Read; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x121ffe0 Obj121ffe0::Function121ffe0
// CI hash: 0x121ffe0 ?Function121ffe0@Obj121ffe0@@QEAAXPEAUDataA121ffe0@@@Z
// Adapted bodies: none.
#include "Obj121ffe0.h"

void Obj121ffe0::Function121ffe0(DataA121ffe0* a_arg1)
{
    a_arg1->Vfunc04(this);
    a_arg1->Vfunc04(&unk04);
}
