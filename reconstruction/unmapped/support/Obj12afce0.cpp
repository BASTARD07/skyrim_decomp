// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _CopyableCallable, vfunc_1, CopyableCallable, vfunc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ?_CopyableCallable::vfunc_1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x12afce0 Obj12afce0::Function12afce0
// CI hash: 0x12afce0 ?Function12afce0@Obj12afce0@@QEAAXPEAUDataA12afce0@@@Z
// Adapted bodies: none.
#include "Obj12afce0.h"

void Obj12afce0::Function12afce0(DataA12afce0* a_arg1)
{
    Callee12a6630(unk08, 1, a_arg1->unk00, a_arg1->unk18, &a_arg1->unk20);
}
