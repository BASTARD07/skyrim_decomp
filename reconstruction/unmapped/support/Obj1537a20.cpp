// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Main, UpdateFOV: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Main::UpdateFOV; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1537a20 Obj1537a20::Function1537a20
// CI hash: 0x1537a20 ?Function1537a20@Obj1537a20@@SAXM@Z
// Adapted bodies: none.
#include "Obj1537a20.h"

void Obj1537a20::Function1537a20(float a_arg0)
{
    if (g_unk1537a20_2 == 0)
    {
        Callee1516f90(g_unk1537a20_0, g_unk1537a20_1 + a_arg0, 0, 0, 1);
        Callee14ecc80(g_unk1537a20_1 + a_arg0);
    }
}
