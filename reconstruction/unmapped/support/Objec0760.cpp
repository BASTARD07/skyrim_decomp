// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFile, DoFlush: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSSystemFile::DoFlush; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xec0760 Objec0760::Functionec0760
// CI hash: 0xec0760 ?Functionec0760@Objec0760@@QEAAIXZ
// Adapted bodies: none.
#include "Objec0760.h"

std::uint32_t Objec0760::Functionec0760()
{
    const auto result = g_unkec0760_0(unk08);
    return result != 0 ? 0 : 7;
}
