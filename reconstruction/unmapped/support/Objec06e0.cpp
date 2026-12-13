// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFile, DoSetEndOfFile: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemFile::DoSetEndOfFile; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xec06e0 Objec06e0::Functionec06e0
// CI hash: 0xec06e0 ?Functionec06e0@Objec06e0@@QEAAIXZ
// Adapted bodies: none.
#include "Objec06e0.h"

std::uint32_t Objec06e0::Functionec06e0()
{
    const auto result1 = g_unkec06e0_0(unk08);
    if (result1 != 0)
    {
        return 0;
    }
    const auto result2 = g_unkec06e0_1();
    return Calleeec4de0(result2);
}
