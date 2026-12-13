// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESModelDB__TESQueuedHandles, sub_1401816D0, TESModelDB, TESQueuedHandles, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESModelDB__TESQueuedHandles::sub_1401816D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1d1790 Obj1d1790::Function1d1790
// CI hash: 0x1d1790 ?Function1d1790@Obj1d1790@@QEAAXPEAUDataA1d1790@@_K@Z
// Adapted bodies: none.
#include "Obj1d1790.h"

void Obj1d1790::Function1d1790(DataA1d1790* a_arg1, std::uint64_t a_arg2)
{
    const auto result = a_arg1->Vfunc04();
    Callee1d1510(a_arg1, this);
    Calleefc98c0(this, result, a_arg2);
}
