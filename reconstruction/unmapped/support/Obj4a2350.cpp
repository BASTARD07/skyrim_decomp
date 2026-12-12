// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PackageEventAction: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PackageEventAction::PackageEventAction; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x4a2350 Obj4a2350::Function4a2350
// CI hash: 0x4a2350 ?Function4a2350@Obj4a2350@@QEAAAEAV1@XZ
// Adapted bodies: none.
#include "Obj4a2350.h"

Obj4a2350& Obj4a2350::Function4a2350()
{
    Callee3ae540(&unk10);
    unk00 = 0;
    unk08 = 0;
    return *this;
}
