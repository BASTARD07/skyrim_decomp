// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Modifiers, GetSum: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Modifiers::GetSum; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6e29f0 Obj6e29f0::Function6e29f0
// CI hash: 0x6e29f0 ?Function6e29f0@Obj6e29f0@@QEBAMXZ
// Adapted bodies: none.
#include "Obj6e29f0.h"

float Obj6e29f0::Function6e29f0() const
{
    return (unk04 + unk00) + unk08;
}
