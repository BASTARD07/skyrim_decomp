// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__handler, UnequipAll_1402FF590, GameFunc, handler, UnequipAll: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc__handler::UnequipAll_1402FF590; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x35c5b0 Obj35c5b0::Function35c5b0
// CI hash: 0x35c5b0 ?Function35c5b0@Obj35c5b0@@QEAA_NPEAX_K@Z
// Adapted bodies: none.
#include "Obj35c5b0.h"

bool Obj35c5b0::Function35c5b0(void* a_arg1, std::uint64_t a_arg2)
{
    if (a_arg2 != 0)
    {
        const auto result = Callee15a97da(a_arg2, 0, &g_unk35c5b0_0, &g_unk35c5b0_1, 0);
        if (result != 0)
        {
            Callee6dc8a0(g_unk35c5b0_2, result);
        }
    }
    return true;
}
