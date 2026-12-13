// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProcessLists, UpdateLowProcessStaticGameTimeValues: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ProcessLists::UpdateLowProcessStaticGameTimeValues; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x77d080 Obj77d080::Function77d080
// CI hash: 0x77d080 ?Function77d080@Obj77d080@@QEAAXXZ
// Adapted bodies: none.
#include "Obj77d080.h"

void Obj77d080::Function77d080()
{
    const auto result1 = Callee645fe0(g_unk77d080_0);
    g_unk77d080_1 = result1;
    const auto result2 = Callee645ef0(g_unk77d080_0);
    g_unk77d080_2 = result2;
    const auto result3 = Callee645fa0(g_unk77d080_0);
    g_unk77d080_3 = result3;
    const auto result4 = Callee645fc0(g_unk77d080_0);
    g_unk77d080_4 = result4;
}
