// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh, ExternShape, getBoundingBox: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkgpMesh::ExternShape::getBoundingBox; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1153c90 Obj1153c90::Function1153c90
// CI hash: 0x1153c90 ?Function1153c90@Obj1153c90@@QEAA_K_K@Z
// Adapted bodies: none.
#include "Obj1153c90.h"

std::uint64_t Obj1153c90::Function1153c90(std::uint64_t a_arg1)
{
    Calleeaa7bb0(unk08, unk10, a_arg1);
    return a_arg1;
}
