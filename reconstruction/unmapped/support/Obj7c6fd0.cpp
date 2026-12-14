// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorWantBlockChannel, Actor, int, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ActorWantBlockChannel<Actor,int>::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7c6fd0 Obj7c6fd0::Function7c6fd0
// CI hash: 0x7c6fd0 ?Function7c6fd0@Obj7c6fd0@@QEBAPEAUDataD7c6fd0@@PEAX0PEAUDataC7c6fd0@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj7c6fd0.h"

DataD7c6fd0* Obj7c6fd0::Function7c6fd0(void* a_arg1, void* a_arg2, DataC7c6fd0* a_arg3, DataD7c6fd0* a_arg4) const
{
    a_arg4->unk00 = (a_arg3->unkCC >> 8) & 1;
    return a_arg4;
}
