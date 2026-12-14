// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionData, Func40_140C957B0, Func40: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiCollisionData::Func40_140C957B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xf23a20 Objf23a20::Functionf23a20
// CI hash: 0xf23a20 ?Functionf23a20@Objf23a20@@QEAAXPEAUDataAf23a20@@@Z
// Adapted bodies: none.
#include "Objf23a20.h"

void Objf23a20::Functionf23a20(DataAf23a20* a_arg1)
{
    Vfunc25(a_arg1->unk00);
    unk30 = a_arg1->unk08;
    if (a_arg1->unk10 != 0)
    {
        const auto result = Calleef25ab0(a_arg1->unk18);
        Calleef23b00(this, result);
    }
}
