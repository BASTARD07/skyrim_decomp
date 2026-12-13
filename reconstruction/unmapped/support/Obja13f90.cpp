// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, Alias, UnregisterForLOS: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::Alias::UnregisterForLOS; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa13f90 Obja13f90::Functiona13f90
// CI hash: 0xa13f90 ?Functiona13f90@Obja13f90@@QEAAXI_KPEAUDataCa13f90@@PEAUDataDa13f90@@@Z
// Adapted bodies: none.
#include "Obja13f90.h"

void Obja13f90::Functiona13f90(std::uint32_t a_arg1, std::uint64_t a_arg2, DataCa13f90* a_arg3, DataDa13f90* a_arg4)
{
    PtrAa13f90* const result1 = Vfunc2D();
    const auto result2 = result1->Vfunc04(0x8B, a_arg2);
    if (a_arg3 != nullptr)
    {
        if (a_arg4 != nullptr)
        {
            Callee9d9d80(g_unka13f90_2, result2, a_arg3->unk14, a_arg4->unk14);
            return;
        }
        Vfunc02(&g_unka13f90_1, a_arg1, 2);
        return;
    }
    Vfunc02(&g_unka13f90_0, a_arg1, 2);
}
