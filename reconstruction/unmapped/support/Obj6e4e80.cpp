// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Job_UI_14063FCB0, Job: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Job_UI_14063FCB0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6e4e80 Obj6e4e80::Function6e4e80
// CI hash: 0x6e4e80 ?Function6e4e80@Obj6e4e80@@QEAAXXZ
// Adapted bodies: none.
#include "Obj6e4e80.h"

void Obj6e4e80::Function6e4e80()
{
    if (g_unk6e4e80_1 == 0)
    {
        Callee1169d20(g_unk6e4e80_0);
        Callee116aa10(g_unk6e4e80_0);
        const auto result = Callee992740();
        Callee9928f0(result);
    }
    Calleeec1d30(2);
}
