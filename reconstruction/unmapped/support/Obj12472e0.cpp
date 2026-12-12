// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VelocityObstacle, Polygon, CheckRay: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address VelocityObstacle::Polygon::CheckRay; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x12472e0 Obj12472e0::Function12472e0
// CI hash: 0x12472e0 ?Function12472e0@Obj12472e0@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj12472e0.h"

void Obj12472e0::Function12472e0(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    Local12472e0 local;
    Callee1247310(this, a_arg1, a_arg2, 1, &local);
}
