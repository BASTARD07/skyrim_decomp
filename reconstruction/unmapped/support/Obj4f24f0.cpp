// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosePoint, Func4_14048D2D0, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PathingRequestClosePoint::Func4_14048D2D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4f24f0 Obj4f24f0::Function4f24f0
// CI hash: 0x4f24f0 ?Function4f24f0@Obj4f24f0@@QEAAXPEAUDataA4f24f0@@@Z
// Adapted bodies: none.
#include "Obj4f24f0.h"

void Obj4f24f0::Function4f24f0(DataA4f24f0* a_arg1)
{
    Callee4e3390(this, a_arg1);
    a_arg1->Vfunc01(&unk130);
    a_arg1->Vfunc01(&unk134);
    a_arg1->Vfunc0A(&unk138);
    Callee11b81e0(&unk100, a_arg1);
    a_arg1->Vfunc0A(&unk139);
    a_arg1->Vfunc0A(&unk13A);
}
