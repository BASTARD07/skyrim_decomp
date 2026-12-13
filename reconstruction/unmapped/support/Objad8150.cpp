// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbCharacter::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xad8150 Objad8150::Objad8150
// CI hash: 0xad8150 ??0Objad8150@@QEAA@XZ
// Adapted bodies: none.
#include "Objad8150.h"

Objad8150::Objad8150()
{
    Calleeaa77c0(&unk28);
    unk48 = 0;
    unk68 = 0;
}
