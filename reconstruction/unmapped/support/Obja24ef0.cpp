// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Game, GetSunPositionX_1409732A0, papyrus, Game, GetSunPositionX: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Game::GetSunPositionX_1409732A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa24ef0 Obja24ef0::Functiona24ef0
// CI hash: 0xa24ef0 ?Functiona24ef0@Obja24ef0@@QEAAMXZ
// Adapted bodies: none.
#include "Obja24ef0.h"

float Obja24ef0::Functiona24ef0()
{
    Locala24ef0 local;
    local.unk00 = g_unka24ef0_0;
    local.unk04 = g_unka24ef0_1;
    local.unk08 = g_unka24ef0_2;
    if (g_unka24ef0_3->unk100 != nullptr && g_unka24ef0_3->unk100->unk1BC == 3 && g_unka24ef0_3->unk100->unk80 != nullptr)
    {
        Callee41cbb0(g_unka24ef0_3->unk100->unk80, &local);
        return local.unk00;
    }
    return g_unka24ef0_0;
}
