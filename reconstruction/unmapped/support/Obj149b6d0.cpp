// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript, ErrorLogger__dtor, ErrorLogger, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSScript::ErrorLogger__dtor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x149b6d0 Obj149b6d0::Function149b6d0
// CI hash: 0x149b6d0 ?Function149b6d0@Obj149b6d0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj149b6d0.h"

Obj149b6d0& Obj149b6d0::Function149b6d0(std::uint32_t a_arg1)
{
    unk00 = &g_unk149b6d0_0;
    Callee149b5d0(&unk70);
    Callee149b510(&unk08);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x98);
    }
    return *this;
}
