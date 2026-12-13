// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScenegraphUtils, AccumulateTransformToChild: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ScenegraphUtils::AccumulateTransformToChild; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x665a90 Obj665a90::Function665a90
// CI hash: 0x665a90 ?Function665a90@Obj665a90@@SAXPEAV1@_KPEAUDataB665a90@@@Z
// Adapted bodies: none.
#include "Obj665a90.h"

void Obj665a90::Function665a90(Obj665a90* a_arg0, std::uint64_t a_arg1, DataB665a90* a_arg2)
{
    Calleeef5b60(a_arg2);
    if (a_arg0 != nullptr)
    {
        a_arg2->unk30 = a_arg0->unk78;
    }
    Callee665ba0(a_arg0, a_arg1, a_arg2);
}
