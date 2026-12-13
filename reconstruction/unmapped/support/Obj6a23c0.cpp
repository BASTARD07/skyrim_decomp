// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, RemoveDetectionListener: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Actor::RemoveDetectionListener; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6a23c0 Obj6a23c0::Function6a23c0
// CI hash: 0x6a23c0 ?Function6a23c0@Obj6a23c0@@QEAAXPEAX_K@Z
// Adapted bodies: none.
#include "Obj6a23c0.h"

void Obj6a23c0::Function6a23c0(void* a_arg1, std::uint64_t a_arg2)
{
    if (unkF8 != nullptr)
    {
        const auto result = Callee6ff530(unkF8);
        if (result != 0)
        {
            Callee7c3dc0(result, a_arg2);
        }
    }
}
