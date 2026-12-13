// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkErrStream, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkErrStream::Func1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7dbc30 Obj7dbc30::Function7dbc30
// CI hash: 0x7dbc30 ?Function7dbc30@Obj7dbc30@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj7dbc30.h"

Obj7dbc30& Obj7dbc30::Function7dbc30(std::uint32_t a_arg1)
{
    unk00 = &g_unk7dbc30_0;
    g_unk7dbc30_1 = 0;
    Calleebb1c00();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
    return *this;
}
