// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// _anonymous_namespace___MainCullingCamera__dtor, anonymous, namespace, MainCullingCamera, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address _anonymous_namespace___MainCullingCamera__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x661e60 Obj661e60::Function661e60
// CI hash: 0x661e60 ?Function661e60@Obj661e60@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj661e60.h"

Obj661e60& Obj661e60::Function661e60(std::uint8_t a_arg1)
{
    g_unk661e60_0 = 0;
    unk00 = &g_unk661e60_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
    return *this;
}
