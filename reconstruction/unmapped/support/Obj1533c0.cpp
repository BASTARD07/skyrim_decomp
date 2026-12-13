// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PreloadModelsVisitor, anonymous_namespace, Func1, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PreloadModelsVisitor::`anonymous_namespace'::PreloadModelsVisitor::Func1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1533c0 Obj1533c0::Function1533c0
// CI hash: 0x1533c0 ?Function1533c0@Obj1533c0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj1533c0.h"

void Obj1533c0::Function1533c0(std::uint64_t a_arg1)
{
    Local1533c0 local;
    if (a_arg1 != 0)
    {
        local.unk00 = 0;
        local.unk04 = 3;
        local.unk08 = 0x1010001;
        PtrA1533c0* const result = Callee152160(unk08);
        Callee1d1790(result->unk00, a_arg1, &local);
    }
}
