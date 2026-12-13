// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A7C990, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A7C990; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5b250 Objb5b250::Functionb5b250
// CI hash: 0xb5b250 ?Functionb5b250@Objb5b250@@QEAAX_KPEAUDataBb5b250@@M@Z
// Adapted bodies: none.
#include "Objb5b250.h"

void Objb5b250::Functionb5b250(std::uint64_t a_arg1, DataBb5b250* a_arg2, float a_arg3)
{
    const auto result = Calleeb5b2c0(this, a_arg1, a_arg3);
    if (result == 0)
    {
        a_arg2->Vfunc03(a_arg1, 0x15);
        Calleebf9330(a_arg1);
        a_arg2->Vfunc04();
        Calleeb5b320(this, a_arg1, a_arg2);
    }
}
