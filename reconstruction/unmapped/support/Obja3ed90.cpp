// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus, Cell, Reset: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus::Cell::Reset; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa3ed90 Obja3ed90::Functiona3ed90
// CI hash: 0xa3ed90 ?Functiona3ed90@Obja3ed90@@QEAAXI_K@Z
// Adapted bodies: none.
#include "Obja3ed90.h"

void Obja3ed90::Functiona3ed90(std::uint32_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = Callee1a2200(g_unka3ed90_0, a_arg2, 0);
    if (result != 0)
    {
        Callee9cf6e0(a_arg2, &g_unka3ed90_1, this, a_arg1, 1);
    }
    Callee2be610(a_arg2, 0xFFFFFFFF, 0);
}
