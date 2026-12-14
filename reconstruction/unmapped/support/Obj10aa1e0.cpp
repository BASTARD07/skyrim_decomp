// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCompressedMeshShape, Func54_140E014D0, Func54: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCompressedMeshShape::Func54_140E014D0; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10aa1e0 Obj10aa1e0::Function10aa1e0
// CI hash: 0x10aa1e0 ?Function10aa1e0@Obj10aa1e0@@QEAAII@Z
// Adapted bodies: none.
#include "Obj10aa1e0.h"

std::uint32_t Obj10aa1e0::Function10aa1e0(std::uint32_t a_arg1)
{
    if (unk10 != nullptr && a_arg1 != 0xFFFFFFFF)
    {
        PtrA10aa1e0* const result = Callee10e60e0(unk10);
        if (result != nullptr)
        {
            return result->unk04;
        }
        return 0;
    }
    return 0;
}
