// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStepThread, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSStepThread::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xceb5c0 Objceb5c0::Functionceb5c0
// CI hash: 0xceb5c0 ?Functionceb5c0@Objceb5c0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objceb5c0.h"

Objceb5c0& Objceb5c0::Functionceb5c0(std::uint32_t a_arg1)
{
    unk00 = &g_unkceb5c0_0;
    g_unkceb5c0_1(unk58);
    g_unkceb5c0_1(unk50);
    Calleece3fe0(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x68);
    }
    return *this;
}
