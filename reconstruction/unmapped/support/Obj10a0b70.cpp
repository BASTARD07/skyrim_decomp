// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkBipedOrientationController, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkBipedOrientationController::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10a0b70 Obj10a0b70::Function10a0b70
// CI hash: 0x10a0b70 ?Function10a0b70@Obj10a0b70@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj10a0b70.h"

Obj10a0b70& Obj10a0b70::Function10a0b70(std::uint32_t a_arg1)
{
    unk00 = &g_unk10a0b70_0;
    g_unk10a0b70_1 = 0;
    Callee10687d0();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
    return *this;
}
