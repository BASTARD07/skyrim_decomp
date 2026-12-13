// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorMagicCaster, sub_14054F180, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ActorMagicCaster::sub_14054F180; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5cd2f0 Obj5cd2f0::Function5cd2f0
// CI hash: 0x5cd2f0 ?Function5cd2f0@Obj5cd2f0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj5cd2f0.h"

void Obj5cd2f0::Function5cd2f0()
{
    if (unk28 != 0)
    {
        Vfunc08(1);
        Calleecc96a0(&unk08->unk0C);
        Calleecc96a0(&unk08->unk18);
        Calleecc96a0(&unk08->unk30);
        unk30 = 9;
        Vfunc09(0, 0, 0);
        Callee5cd6b0(this);
    }
    Vfunc12();
}
