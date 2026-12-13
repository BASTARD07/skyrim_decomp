// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSVirtualPathingNode: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSVirtualPathingNode::BSVirtualPathingNode; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x12036d0 Obj12036d0::Function12036d0
// CI hash: 0x12036d0 ?Function12036d0@Obj12036d0@@QEAAAEAV1@PEAUDataA12036d0@@@Z
// Adapted bodies: none.
#include "Obj12036d0.h"
#include <intrin.h>

Obj12036d0& Obj12036d0::Function12036d0(DataA12036d0* a_arg1)
{
    Callee11b6600(this, a_arg1);
    unk30 = a_arg1->unk30;
    if (a_arg1->unk30 != nullptr)
    {
        _InterlockedIncrement(&a_arg1->unk30->unk08);  // atomic update via MSVC interlocked intrinsic
    }
    return *this;
}
