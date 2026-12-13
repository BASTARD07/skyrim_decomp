// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPostUpdateArbiter, Func8_141107A50, Func8: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementPostUpdateArbiter::Func8_141107A50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x121bae0 Obj121bae0::Function121bae0
// CI hash: 0x121bae0 ?Function121bae0@Obj121bae0@@QEAAIPEAUDataA121bae0@@@Z
// Adapted bodies: none.
#include "Obj121bae0.h"

std::uint32_t Obj121bae0::Function121bae0(DataA121bae0* a_arg1)
{
    unk20 = a_arg1->unkB8;
    unk24 = a_arg1->unkBC;
    unk28 = a_arg1->unkC0;
    unk2C = a_arg1->unkC4;
    unk30 = a_arg1->unkC8;
    unk34 = a_arg1->unkCC;
    unk38 = a_arg1->unkD0;
    unk10->Vfunc03(&unk3C);
    unk10->Vfunc04(&unk48);
    const auto value = a_arg1->unkB4;
    unk54 = value;
    return value;
}
