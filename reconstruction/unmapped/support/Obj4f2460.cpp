// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosePoint, Func3_14048D240, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PathingRequestClosePoint::Func3_14048D240; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4f2460 Obj4f2460::Function4f2460
// CI hash: 0x4f2460 ?Function4f2460@Obj4f2460@@QEAAXPEAUDataA4f2460@@@Z
// Adapted bodies: none.
#include "Obj4f2460.h"

void Obj4f2460::Function4f2460(DataA4f2460* a_arg1)
{
    Callee4e3380(this, a_arg1);
    a_arg1->Vfunc01(unk130);
    a_arg1->Vfunc01(unk134);
    a_arg1->Vfunc0A(unk138);
    Callee11b8320(&unk100, a_arg1);
    a_arg1->Vfunc0A(unk139);
    a_arg1->Vfunc0A(unk13A);
}
