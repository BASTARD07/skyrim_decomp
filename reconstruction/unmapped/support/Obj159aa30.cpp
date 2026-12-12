// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSaveDataSystemUtility, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSaveDataSystemUtility::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x159aa30 Obj159aa30::Function159aa30
// CI hash: 0x159aa30 ?Function159aa30@Obj159aa30@@QEAAXXZ
// Adapted bodies: none.
#include "Obj159aa30.h"

void Obj159aa30::Function159aa30()
{
    unk00 = &g_unk159aa30_0;
    Callee62c140(&unk70);
    Callee159b260(&unk08);
}
