// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESActorBase, AddChange: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address TESActorBase::AddChange; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3b0460 Obj3b0460::Function3b0460
// CI hash: 0x3b0460 ?Function3b0460@Obj3b0460@@QEAA_NI@Z
// Adapted bodies: none.
#include "Obj3b0460.h"

bool Obj3b0460::Function3b0460(std::uint32_t a_arg1)
{
    const auto result1 = Callee1c3680(g_unk3b0460_0, unk14);
    if (result1 != 0)
    {
        const auto result2 = Callee616c40(g_unk3b0460_1, this, 0);
        if (result2 != 0)
        {
            Callee1dd9f0(&unk30, a_arg1);
            return true;
        }
        return false;
    }
    return Callee1e5650(this, a_arg1);
}
