// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A7CA00, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A7CA00; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5b2c0 Objb5b2c0::Functionb5b2c0
// CI hash: 0xb5b2c0 ?Functionb5b2c0@Objb5b2c0@@QEAAX_KM@Z
// Adapted bodies: none.
#include "Objb5b2c0.h"

void Objb5b2c0::Functionb5b2c0(std::uint64_t a_arg1, float a_arg2)
{
    if (unk78 != 0)
    {
        Calleeb58b50();
        Calleeb7c220(this);
        Calleeb58b80(this);
    }
    unk10->Vfunc07(a_arg1, a_arg2);
}
