// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSBloodSplatterShader, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSBloodSplatterShader::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x152e550 Obj152e550::Function152e550
// CI hash: 0x152e550 ?Function152e550@Obj152e550@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj152e550.h"

Obj152e550& Obj152e550::Function152e550(std::uint32_t a_arg1)
{
    unk00 = &g_unk152e550_0;
    unk10 = &g_unk152e550_1;
    unk18 = &g_unk152e550_2;
    g_unk152e550_3 = 0;
    Callee1578a30();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x98);
    }
    return *this;
}
