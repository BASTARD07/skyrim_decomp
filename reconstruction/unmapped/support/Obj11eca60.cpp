// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshBounds, NavMeshBoundsTriangle, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSNavmeshBounds::NavMeshBoundsTriangle::Read; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11eca60 Obj11eca60::Function11eca60
// CI hash: 0x11eca60 ?Function11eca60@Obj11eca60@@QEAAXPEAUDataA11eca60@@@Z
// Adapted bodies: none.
#include "Obj11eca60.h"

void Obj11eca60::Function11eca60(DataA11eca60* a_arg1)
{
    a_arg1->Vfunc06(this);
    a_arg1->Vfunc06(&unk02);
    a_arg1->Vfunc06(&unk04);
}
