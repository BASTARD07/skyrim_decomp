// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh, setVerticesTag: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkgpMesh::setVerticesTag; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1146130 Obj1146130::Function1146130
// CI hash: 0x1146130 ?Function1146130@Obj1146130@@QEBAXI@Z
// Adapted bodies: none.
#include "Obj1146130.h"

void Obj1146130::Function1146130(std::uint32_t a_arg1) const
{
    for (auto* it = unk18; it != nullptr; it = it->unk00)
    {
        it->unk54 = a_arg1;
    }
}
