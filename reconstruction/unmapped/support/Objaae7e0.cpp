// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf, pathExtension: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkStringBuf::pathExtension; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaae7e0 Objaae7e0::Functionaae7e0
// CI hash: 0xaae7e0 ?Functionaae7e0@Objaae7e0@@QEAAXXZ
// Adapted bodies: none.
#include "Objaae7e0.h"

void Objaae7e0::Functionaae7e0()
{
    const auto result = Calleeaad8d0(this, 0x2E, 0, 0x7FFFFFFF);
    if (result != 0xFFFFFFFF)
    {
        Calleeaae1c0(this, result);
        return;
    }
    Calleeaadce0(this);
}
