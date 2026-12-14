// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModManager__CloseModManager_ConfirmCallback, Run_140536E30, ModManager, CloseModManager, ConfirmCallback, Run: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ModManager__CloseModManager_ConfirmCallback::Run_140536E30; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5b74a0 Obj5b74a0::Function5b74a0
// CI hash: 0x5b74a0 ?Function5b74a0@Obj5b74a0@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj5b74a0.h"

void Obj5b74a0::Function5b74a0(std::uint8_t a_arg1)
{
    if (a_arg1 == 1)
    {
        Calleecf6160(g_unk5b74a0_0, g_unk5b74a0_1, 0, &g_unk5b74a0_2, 0, 0, (g_unk5b74a0_3 & 0x8F) == 8);
    }
}
