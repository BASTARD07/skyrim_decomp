// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkTelekinesisListener, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkTelekinesisListener::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x661fb0 Obj661fb0::Function661fb0
// CI hash: 0x661fb0 ?Function661fb0@Obj661fb0@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj661fb0.h"

Obj661fb0& Obj661fb0::Function661fb0(std::uint8_t a_arg1)
{
    g_unk661fb0_0 = 0;
    unk00 = &g_unk661fb0_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
    return *this;
}
