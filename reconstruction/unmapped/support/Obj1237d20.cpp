// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshEdgeHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSNavmeshEdgeHandle::BSNavmeshEdgeHandle; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1237d20 Obj1237d20::Function1237d20
// CI hash: 0x1237d20 ?Function1237d20@Obj1237d20@@QEAAAEAV1@PEAUDataA1237d20@@@Z
// Adapted bodies: none.
#include "Obj1237d20.h"

Obj1237d20& Obj1237d20::Function1237d20(DataA1237d20* a_arg1)
{
    const auto result = Callee11deea0(a_arg1->unk00);
    unk00 = result;
    unk08 = a_arg1->unk08;
    unk10 = a_arg1->unk10;
    return *this;
}
