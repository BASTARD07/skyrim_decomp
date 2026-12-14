// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FileFinder, PlatformFindSingleFile: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address FileFinder::PlatformFindSingleFile; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xec41a0 Objec41a0::Functionec41a0
// CI hash: 0xec41a0 ?Functionec41a0@Objec41a0@@QEAA_NXZ
// Adapted bodies: none.
#include "Objec41a0.h"

bool Objec41a0::Functionec41a0()
{
    Localec41a0 local;
    const auto result = g_unkec41a0_0(this, &local);
    if (result != 0xFFFFFFFFFFFFFFFF)
    {
        g_unkec41a0_1(result);
        return true;
    }
    return false;
}
