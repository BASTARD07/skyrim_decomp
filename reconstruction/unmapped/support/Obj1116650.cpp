// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppShapeMediator, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpMoppShapeMediator::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1116650 Obj1116650::Obj1116650
// CI hash: 0x1116650 ??0Obj1116650@@QEAA@PEAUDataA1116650@@@Z
// Adapted bodies: none.
#include "Obj1116650.h"

Obj1116650::Obj1116650(DataA1116650* a_arg1)
{
    unk08 = 0x1FFFF;
    unk10 = a_arg1;
    const auto result = a_arg1->Vfunc01();
    unk18 = result;
}
