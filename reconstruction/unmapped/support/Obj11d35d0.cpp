// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerArbiter, Func4_1410C0C30, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementPathManagerArbiter::Func4_1410C0C30; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x11d35d0 Obj11d35d0::Function11d35d0
// CI hash: 0x11d35d0 ?Function11d35d0@Obj11d35d0@@QEAAXPEAUDataA11d35d0@@@Z
// Adapted bodies: none.
#include "Obj11d35d0.h"

void Obj11d35d0::Function11d35d0(DataA11d35d0* a_arg1)
{
    unk40 = a_arg1;
    a_arg1->Vfunc01(&g_unk11d35d0_0, &unk18);
    a_arg1->Vfunc01(&g_unk11d35d0_1, &unk20);
}
