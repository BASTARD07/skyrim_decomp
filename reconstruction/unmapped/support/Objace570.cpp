// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph, sub_1409F25D0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbBehaviorGraph::sub_1409F25D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xace570 Objace570::Functionace570
// CI hash: 0xace570 ?Functionace570@Objace570@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objace570.h"

void Objace570::Functionace570(std::uint64_t a_arg1)
{
    if (unkE0 != nullptr)
    {
        Calleeaa6a60(unkE0, &g_unkace570_0, a_arg1, a_arg1);
        Calleeaa6a60(unkE8, &g_unkace570_0, a_arg1, a_arg1);
    }
}
