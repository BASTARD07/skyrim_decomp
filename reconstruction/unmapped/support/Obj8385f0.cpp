// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMagicItemData, sub_140786CB0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatMagicItemData::sub_140786CB0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8385f0 Obj8385f0::Function8385f0
// CI hash: 0x8385f0 ?Function8385f0@Obj8385f0@@QEAAMPEAUDataA8385f0@@PEAXM@Z
// Adapted bodies: none.
#include "Obj8385f0.h"

float Obj8385f0::Function8385f0(DataA8385f0* a_arg1, void* a_arg2, float a_arg3)
{
    const auto result1 = Callee1489c0(a_arg1);
    if (result1 != 0 && unk28 != nullptr && a_arg1->unk10->unk7C != 0xFFFFFFFF)
    {
        const auto result2 = unk28->unkA0.Vfunc0A(unk10, a_arg1, 0);
        return result2 * a_arg3;
    }
    return a_arg3;
}
