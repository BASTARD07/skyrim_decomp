// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCompressedMeshShape, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCompressedMeshShape::RegisterStreamables; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10a9160 Obj10a9160::Function10a9160
// CI hash: 0x10a9160 ?Function10a9160@Obj10a9160@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10a9160.h"

void Obj10a9160::Function10a9160(std::uint64_t a_arg1)
{
    if (unk28 != nullptr)
    {
        unk28->Vfunc1A();
    }
    Callee1082d60(this, a_arg1);
}
