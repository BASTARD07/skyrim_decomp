// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArrowProjectile, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ArrowProjectile::ctor; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7ddd00 Obj7ddd00::Obj7ddd00
// CI hash: 0x7ddd00 ??0Obj7ddd00@@QEAA@XZ
// Adapted bodies: none.
#include "Obj7ddd00.h"

Obj7ddd00::Obj7ddd00()
{
    unk1A = 0x40;
    unk1E8 = 0;
    unk1F0 = 0;
}
