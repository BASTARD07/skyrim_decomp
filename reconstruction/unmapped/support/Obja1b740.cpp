// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, ReferenceAlias, RemoveInventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::ReferenceAlias::RemoveInventoryEventFilter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa1b740 Obja1b740::Functiona1b740
// CI hash: 0xa1b740 ?Functiona1b740@Obja1b740@@QEAAXI_K0@Z
// Adapted bodies: none.
#include "Obja1b740.h"

void Obja1b740::Functiona1b740(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    if (a_arg3 != 0)
    {
        PtrAa1b740* const result1 = Vfunc2D();
        const auto result2 = result1->Vfunc04(0x8C, a_arg2);
        Callee9da820(g_unka1b740_1, result2, a_arg3);
        return;
    }
    Vfunc02(&g_unka1b740_0, a_arg1, 2);
}
