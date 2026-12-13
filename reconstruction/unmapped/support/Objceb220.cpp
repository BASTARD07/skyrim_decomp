// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSStepThread, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSStepThread::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xceb220 Objceb220::Functionceb220
// CI hash: 0xceb220 ?Functionceb220@Objceb220@@QEAAXXZ
// Adapted bodies: none.
#include "Objceb220.h"

void Objceb220::Functionceb220()
{
    unk00 = &g_unkceb220_0;
    g_unkceb220_1(unk58);
    g_unkceb220_1(unk50);
    Calleece3fe0(this);
}
