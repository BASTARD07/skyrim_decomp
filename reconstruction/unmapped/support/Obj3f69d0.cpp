// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkEntityListener, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkEntityListener::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3f69d0 Obj3f69d0::Function3f69d0
// CI hash: 0x3f69d0 ?Function3f69d0@Obj3f69d0@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj3f69d0.h"

Obj3f69d0& Obj3f69d0::Function3f69d0(std::uint32_t a_arg1)
{
    Callee3f67b0(&unk10);
    unk00 = &g_unk3f69d0_0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x18);
    }
    return *this;
}
