// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConsoleFunc__handler, ToggleDecalRendering_140319A10, ConsoleFunc, handler, ToggleDecalRendering: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ConsoleFunc__handler::ToggleDecalRendering_140319A10; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x377e70 Obj377e70::Function377e70
// CI hash: 0x377e70 ?Function377e70@Obj377e70@@QEAA_NPEAX_K1@Z
// Adapted bodies: none.
#include "Obj377e70.h"

bool Obj377e70::Function377e70(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    if (g_unk377e70_2->unk12C != 0)
    {
        Callee90f1b0(g_unk377e70_0, &g_unk377e70_3, a_arg2, a_arg3);
        g_unk377e70_2->unk12C = 0;
        return true;
    }
    Callee90f1b0(g_unk377e70_0, &g_unk377e70_1, a_arg2, a_arg3);
    g_unk377e70_2->unk12C = 1;
    return true;
}
