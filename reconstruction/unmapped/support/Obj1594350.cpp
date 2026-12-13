// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitor, Destroy: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemMonitor::Destroy; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1594350 Obj1594350::Function1594350
// CI hash: 0x1594350 ?Function1594350@Obj1594350@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1594350.h"

void Obj1594350::Function1594350()
{
    g_unk1594350_0(unk08);
    Calleece4190(&unk98);
    Calleece4190(&unk18);
    Callee15b9790(&unk70);
}
