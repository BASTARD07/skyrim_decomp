// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// std, exception__dtor, exception, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address std::exception__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1392e20 Obj1392e20::Function1392e20
// CI hash: 0x1392e20 ?Function1392e20@Obj1392e20@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj1392e20.h"

Obj1392e20& Obj1392e20::Function1392e20(std::uint32_t a_arg1)
{
    unk00 = &g_unk1392e20_0;
    Callee15a9816(&unk08);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x18);
    }
    return *this;
}
