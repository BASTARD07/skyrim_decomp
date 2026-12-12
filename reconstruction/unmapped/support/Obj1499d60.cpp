// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataSystemUtility, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSaveDataSystemUtility::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1499d60 Obj1499d60::Function1499d60
// CI hash: 0x1499d60 ?Function1499d60@Obj1499d60@@QEAAXXZ
// Adapted bodies: none.
#include "Obj1499d60.h"

void Obj1499d60::Function1499d60()
{
    unk00 = &g_unk1499d60_0;
    Callee149b5d0(&unk70);
    Callee149b510(&unk08);
}
