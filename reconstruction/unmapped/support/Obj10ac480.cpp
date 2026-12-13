// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkConvexSweepShape, LoadBinary_140E03A50, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkConvexSweepShape::LoadBinary_140E03A50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10ac480 Obj10ac480::Function10ac480
// CI hash: 0x10ac480 ?Function10ac480@Obj10ac480@@QEAAXPEAUDataA10ac480@@@Z
// Adapted bodies: none.
#include "Obj10ac480.h"

void Obj10ac480::Function10ac480(DataA10ac480* a_arg1)
{
    const auto result = Calleeee5310(a_arg1);
    Callee1083c10(this, a_arg1);
    a_arg1->Vfunc0A(result);
}
