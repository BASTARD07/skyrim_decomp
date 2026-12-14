// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMoppCachedShapeMediator, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpMoppCachedShapeMediator::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1116bb0 Obj1116bb0::Obj1116bb0
// CI hash: 0x1116bb0 ??0Obj1116bb0@@QEAA@PEAUDataA1116bb0@@@Z
// Adapted bodies: none.
#include "Obj1116bb0.h"

Obj1116bb0::Obj1116bb0(DataA1116bb0* a_arg1)
{
    unk08 = 0x1FFFF;
    unk1C = 0x80000000;
    unk10 = 0;
    unk18 = 0;
    unk20 = a_arg1;
    const auto result = a_arg1->Vfunc01();
    unk28 = result;
}
