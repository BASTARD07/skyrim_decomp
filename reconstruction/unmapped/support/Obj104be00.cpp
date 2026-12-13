// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld, GarbageCollectHavokThreadMemory: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkWorld::GarbageCollectHavokThreadMemory; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x104be00 Obj104be00::Function104be00
// CI hash: 0x104be00 ?Function104be00@Obj104be00@@QEAAXXZ
// Adapted bodies: none.
#include "Obj104be00.h"

void Obj104be00::Function104be00()
{
    if (g_unk104be00_2 != nullptr)
    {
        const auto result = g_unk104be00_1(g_unk104be00_0);
        if (result != 0)
        {
            g_unk104be00_2->Vfunc0D(result);
        }
    }
}
