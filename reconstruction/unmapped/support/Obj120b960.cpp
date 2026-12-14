// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherRayCast, SimpleCheckArcAgainstNavMesh: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSPathSmootherRayCast::SimpleCheckArcAgainstNavMesh; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x120b960 Obj120b960::Function120b960
// CI hash: 0x120b960 ?Function120b960@Obj120b960@@QEAAX_K00@Z
// Adapted bodies: none.
#include "Obj120b960.h"

void Obj120b960::Function120b960(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    Callee120d180(&g_unk120b960_0, this, a_arg1, a_arg2, a_arg3);
}
