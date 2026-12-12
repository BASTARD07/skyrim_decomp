// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ResetControlsToDefaults: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ResetControlsToDefaults; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9a8730 Obj9a8730::Function9a8730
// CI hash: 0x9a8730 ?Function9a8730@Obj9a8730@@QEAAXXZ
// Adapted bodies: none.
#include "Obj9a8730.h"

void Obj9a8730::Function9a8730()
{
    Calleeceece0(g_unk9a8730_0);
    Calleecefed0(g_unk9a8730_0);
    if (g_unk9a8730_2 != 0)
    {
        Calleeceee40(g_unk9a8730_0, g_unk9a8730_1 + 0x28, 2, 0xC);
        return;
    }
}
