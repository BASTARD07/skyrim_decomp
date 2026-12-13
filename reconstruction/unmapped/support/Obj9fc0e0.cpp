// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, ActiveMagicEffect, RemoveInventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::ActiveMagicEffect::RemoveInventoryEventFilter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9fc0e0 Obj9fc0e0::Function9fc0e0
// CI hash: 0x9fc0e0 ?Function9fc0e0@Obj9fc0e0@@QEAAXI_K0@Z
// Adapted bodies: none.
#include "Obj9fc0e0.h"

void Obj9fc0e0::Function9fc0e0(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    if (a_arg3 != 0)
    {
        PtrA9fc0e0* const result1 = Vfunc2D();
        const auto result2 = result1->Vfunc04(0x8E, a_arg2);
        Callee9da820(g_unk9fc0e0_1, result2, a_arg3);
        return;
    }
    Vfunc02(&g_unk9fc0e0_0, a_arg1, 2);
}
