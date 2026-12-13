// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Script, ToggleWaterSystem: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Script::ToggleWaterSystem; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3774f0 Obj3774f0::Function3774f0
// CI hash: 0x3774f0 ?Function3774f0@Obj3774f0@@QEAAXPEAX_K1@Z
// Adapted bodies: none.
#include "Obj3774f0.h"

void Obj3774f0::Function3774f0(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    if (g_unk3774f0_2->unkB0 != 0)
    {
        Callee90f1b0(g_unk3774f0_0, &g_unk3774f0_3, a_arg2, a_arg3);
        Callee52d2d0(g_unk3774f0_2, 1, 0);
        return;
    }
    Callee90f1b0(g_unk3774f0_0, &g_unk3774f0_1, a_arg2, a_arg3);
    Callee52d260(g_unk3774f0_2);
}
