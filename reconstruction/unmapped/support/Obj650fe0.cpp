// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerSleepWaitMovementControllerAdapter, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PlayerSleepWaitMovementControllerAdapter::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x650fe0 Obj650fe0::Function650fe0
// CI hash: 0x650fe0 ?Function650fe0@Obj650fe0@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj650fe0.h"

Obj650fe0& Obj650fe0::Function650fe0(std::uint8_t a_arg1)
{
    unk20 = &g_unk650fe0_0;
    unk18 = &g_unk650fe0_1;
    unk10 = &g_unk650fe0_2;
    unk08 = &g_unk650fe0_3;
    unk00 = &g_unk650fe0_4;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x28);
    }
    return *this;
}
