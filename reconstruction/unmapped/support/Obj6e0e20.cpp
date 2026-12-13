// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorPackage, SetPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ActorPackage::SetPackage; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6e0e20 Obj6e0e20::Function6e0e20
// CI hash: 0x6e0e20 ?Function6e0e20@Obj6e0e20@@QEAAX_K0PEAUDataC6e0e20@@@Z
// Adapted bodies: none.
#include "Obj6e0e20.h"
#include <intrin.h>

void Obj6e0e20::Function6e0e20(std::uint64_t a_arg1, std::uint64_t a_arg2, DataC6e0e20* a_arg3)
{
    if (a_arg3 != unk08)
    {
        Callee6e0e60(this, a_arg1, a_arg2);
        _InterlockedIncrement(&a_arg3->unkDC);  // atomic update via MSVC interlocked intrinsic
        unk08 = a_arg3;
    }
}
