// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HelpMessageManager, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address HelpMessageManager::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x93c160 Obj93c160::Function93c160
// CI hash: 0x93c160 ?Function93c160@Obj93c160@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj93c160.h"

Obj93c160& Obj93c160::Function93c160(std::uint32_t a_arg1)
{
    Callee1c6510(&unk28);
    Callee93b8a0(&unk10);
    unk00 = &g_unk93c160_0;
    g_unk93c160_1 = 0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x48);
    }
    return *this;
}
