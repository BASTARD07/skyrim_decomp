// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShaderProperty, AsLinesGeom: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSEffectShaderProperty::AsLinesGeom; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x118c2c0 Obj118c2c0::Function118c2c0
// CI hash: 0x118c2c0 ?Function118c2c0@Obj118c2c0@@QEAA_NPEAUDataA118c2c0@@@Z
// Adapted bodies: none.
#include "Obj118c2c0.h"

bool Obj118c2c0::Function118c2c0(DataA118c2c0* a_arg1)
{
    Callee118ebd0();
    unk50 = a_arg1->unk00;
    unk58 = a_arg1->unk10;
    Callee11a4490(this, 0);
    return true;
}
