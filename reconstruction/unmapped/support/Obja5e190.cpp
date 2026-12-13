// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, WEAPON, Fire: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::WEAPON::Fire; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa5e190 Obja5e190::Functiona5e190
// CI hash: 0xa5e190 ?Functiona5e190@Obja5e190@@QEAAXI_K00@Z
// Adapted bodies: none.
#include "Obja5e190.h"

void Obja5e190::Functiona5e190(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    if (a_arg3 != 0)
    {
        const auto result1 = Callee2e4a60(a_arg3);
        if (result1 != 0)
        {
            const auto result2 = Callee6e49e0();
            if (result2 != 0)
            {
                Callee6676b0(g_unka5e190_2, a_arg2, a_arg3, a_arg4);
                return;
            }
            Callee28c450(a_arg2, a_arg3, a_arg4, 0, 0);
            return;
        }
        Vfunc02(&g_unka5e190_1, a_arg1, 2);
        return;
    }
    Vfunc02(&g_unka5e190_0, a_arg1, 2);
}
