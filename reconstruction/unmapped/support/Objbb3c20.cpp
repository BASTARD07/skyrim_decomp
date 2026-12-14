// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCyclicBlendTransitionGenerator, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSCyclicBlendTransitionGenerator::Func3; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xbb3c20 Objbb3c20::Functionbb3c20
// CI hash: 0xbb3c20 ?Functionbb3c20@Objbb3c20@@QEAAXXZ
// Adapted bodies: none.
#include "Objbb3c20.h"

void Objbb3c20::Functionbb3c20()
{
    unkA8 = 0xFF;
    if (unk90 != nullptr)
    {
        Calleeaa2770(unk90);
        unk90 = 0;
    }
    if (unkA0 != nullptr)
    {
        Calleeaa2770(unkA0);
        unkA0 = 0;
    }
}
