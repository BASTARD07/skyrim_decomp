// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConsoleFunc__handler, ClearLocationMarkers_1403045B0, ConsoleFunc, handler, ClearLocationMarkers: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ConsoleFunc__handler::ClearLocationMarkers_1403045B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x361600 Obj361600::Function361600
// CI hash: 0x361600 ?Function361600@Obj361600@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj361600.h"

bool Obj361600::Function361600()
{
    if (g_unk361600_0->unk60 != nullptr)
    {
        Callee2c1230(g_unk361600_0->unk60);
    }
    return true;
}
