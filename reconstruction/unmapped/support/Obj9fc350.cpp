// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, ActiveMagicEffect, UnregisterForLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::ActiveMagicEffect::UnregisterForLOS; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9fc350 Obj9fc350::Function9fc350
// CI hash: 0x9fc350 ?Function9fc350@Obj9fc350@@QEAAXI_KPEAUDataC9fc350@@PEAUDataD9fc350@@@Z
// Adapted bodies: none.
#include "Obj9fc350.h"

void Obj9fc350::Function9fc350(std::uint32_t a_arg1, std::uint64_t a_arg2, DataC9fc350* a_arg3, DataD9fc350* a_arg4)
{
    PtrA9fc350* const result1 = Vfunc2D();
    const auto result2 = result1->Vfunc04(0x8E, a_arg2);
    if (a_arg3 != nullptr)
    {
        if (a_arg4 != nullptr)
        {
            Callee9d9d80(g_unk9fc350_2, result2, a_arg3->unk14, a_arg4->unk14);
            return;
        }
        Vfunc02(&g_unk9fc350_1, a_arg1, 2);
        return;
    }
    Vfunc02(&g_unk9fc350_0, a_arg1, 2);
}
