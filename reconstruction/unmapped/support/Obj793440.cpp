// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CharacterCollisionHandler, Func0_1406EB690, Func0: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CharacterCollisionHandler::Func0_1406EB690; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x793440 Obj793440::Function793440
// CI hash: 0x793440 ?Function793440@Obj793440@@QEAAAEAV1@E@Z
// Adapted bodies: none.
#include "Obj793440.h"

Obj793440& Obj793440::Function793440(std::uint8_t a_arg1)
{
    g_unk793440_0 = 0;
    unk00 = &g_unk793440_1;
    g_unk793440_2 = 0;
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x10);
    }
    return *this;
}
