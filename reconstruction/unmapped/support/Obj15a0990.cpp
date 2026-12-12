// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FutBinaryFileC, Func10_1413448D0, Func10: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FutBinaryFileC::Func10_1413448D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x15a0990 Obj15a0990::Function15a0990
// CI hash: 0x15a0990 ?Function15a0990@Obj15a0990@@QEAAXXZ
// Adapted bodies: none.
#include "Obj15a0990.h"

void Obj15a0990::Function15a0990()
{
    if (unk48 != nullptr)
    {
        g_unk15a0990_1(unk48);
    }
    Callee10d1b0(&unk08, &g_unk15a0990_0, 0);
    unk48 = 0;
}
