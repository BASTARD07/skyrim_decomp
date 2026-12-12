// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Script, RevertWorld: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Script::RevertWorld; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x372600 Obj372600::Function372600
// CI hash: 0x372600 ?Function372600@Obj372600@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj372600.h"

bool Obj372600::Function372600()
{
    Callee615690(g_unk372600_0, 0, 0);
    return true;
}
