// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, HeapPT, HeapRoot, DestroyHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::HeapPT::HeapRoot::DestroyHeap; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x117cf40 Obj117cf40::Function117cf40
// CI hash: 0x117cf40 ?Function117cf40@Obj117cf40@@QEAAXPEAUDataA117cf40@@@Z
// Adapted bodies: none.
#include "Obj117cf40.h"

void Obj117cf40::Function117cf40(DataA117cf40* a_arg1)
{
    Callee1193e00(a_arg1->unkC8);
    a_arg1->Vfunc00(0);
    Callee1192b60(&unk230, a_arg1, a_arg1->unk18);
}
