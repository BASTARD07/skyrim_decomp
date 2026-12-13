// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VelocityObstacle, Polygon, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address VelocityObstacle::Polygon::operator=; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1247100 Obj1247100::Function1247100
// CI hash: 0x1247100 ?Function1247100@Obj1247100@@QEAAAEAV1@PEAUDataA1247100@@@Z
// Adapted bodies: none.
#include "Obj1247100.h"

Obj1247100& Obj1247100::Function1247100(DataA1247100* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk04 = a_arg1->unk04;
    unk08 = a_arg1->unk08;
    unk0C = a_arg1->unk0C;
    unk10 = a_arg1->unk10;
    unk14 = a_arg1->unk14;
    Callee1249580(&a_arg1->unk18, &unk18, a_arg1);
    return *this;
}
