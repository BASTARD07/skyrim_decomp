// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, UpdateMovement_ResetBumpTimer, UpdateMovement, ResetBumpTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Actor::UpdateMovement_ResetBumpTimer; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x67d330 Obj67d330::Function67d330
// CI hash: 0x67d330 ?Function67d330@Obj67d330@@QEAAXXZ
// Adapted bodies: none.
#include "Obj67d330.h"

void Obj67d330::Function67d330()
{
    const auto result = Callee6fde30(unkF8);
    if (result == 0xFFFFFFFF)
    {
        Callee702520(unkF8);
        return;
    }
}
