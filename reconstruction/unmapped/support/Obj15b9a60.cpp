// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSocketServer, Create: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSocketServer::Create; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15b9a60 Obj15b9a60::Function15b9a60
// CI hash: 0x15b9a60 ?Function15b9a60@Obj15b9a60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj15b9a60.h"

void Obj15b9a60::Function15b9a60()
{
    const auto result = g_unk15b9a60_0(0x17, 1, 6);
    unk10 = result;
}
