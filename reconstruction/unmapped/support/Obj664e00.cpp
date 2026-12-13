// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryLevelManager, EndMemoryFree: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MemoryLevelManager::EndMemoryFree; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x664e00 Obj664e00::Function664e00
// CI hash: 0x664e00 ?Function664e00@Obj664e00@@QEAAXPEAUDataA664e00@@@Z
// Adapted bodies: none.
#include "Obj664e00.h"

void Obj664e00::Function664e00(DataA664e00* a_arg1)
{
    if (a_arg1->unk00 != 0)
    {
        Callee1009d10(&g_unk664e00_0, a_arg1);
    }
    if (a_arg1->unk01 != 0)
    {
        Calleefc70d0(g_unk664e00_1);
        return;
    }
}
