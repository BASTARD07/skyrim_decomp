// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSocket, Disconnect: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSocket::Disconnect; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15b98a0 Obj15b98a0::Function15b98a0
// CI hash: 0x15b98a0 ?Function15b98a0@Obj15b98a0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj15b98a0.h"

void Obj15b98a0::Function15b98a0()
{
    g_unk15b98a0_0(this, 2);
    g_unk15b98a0_1();
}
