// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkTrapListener, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkTrapListener::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x408a80 Obj408a80::Function408a80
// CI hash: 0x408a80 ?Function408a80@Obj408a80@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj408a80.h"

Obj408a80& Obj408a80::Function408a80(std::uint32_t a_arg1)
{
    unk18 = &g_unk408a80_0;
    Callee3f67b0(&unk10);
    unk00 = &g_unk408a80_1;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x20);
    }
    return *this;
}
