// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Projectile, ApplyCurrent: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Projectile::ApplyCurrent; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x44ea70 Obj44ea70::Function44ea70
// CI hash: 0x44ea70 ?Function44ea70@Obj44ea70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj44ea70.h"

void Obj44ea70::Function44ea70(std::uint64_t a_arg1)
{
    Callee44d640();
    Vfunc0D(a_arg1);
}
