// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PatrolActorPackageData, sub_1407114A0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PatrolActorPackageData::sub_1407114A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7bc520 Obj7bc520::Function7bc520
// CI hash: 0x7bc520 ?Function7bc520@Obj7bc520@@QEBAPEAUDataA7bc520@@PEAU2@@Z
// Adapted bodies: none.
#include "Obj7bc520.h"

DataA7bc520* Obj7bc520::Function7bc520(DataA7bc520* a_arg1) const
{
    if (unk28 != 0)
    {
        a_arg1->unk00 = unk18[unk38].unk00;
        return a_arg1;
    }
    a_arg1->unk00 = g_unk7bc520_0;
    return a_arg1;
}
