// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshSearch, sub_140834920, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSNavmeshSearch::sub_140834920; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8e1f70 Obj8e1f70::Function8e1f70
// CI hash: 0x8e1f70 ?Function8e1f70@Obj8e1f70@@QEAAXPEAUDataA8e1f70@@@Z
// Adapted bodies: none.
#include "Obj8e1f70.h"

void Obj8e1f70::Function8e1f70(DataA8e1f70* a_arg1)
{
    Callee4e9760(&unk1B0, &a_arg1->unk08);
    Callee4f0a60(this);
    PtrA8e1f70* const result = Vfunc03(&a_arg1->unk08, 0.0f);
    result->unk48 = a_arg1->unk48;
    result->unk28 = a_arg1->unk28;
    result->unk30 = a_arg1->unk30;
    result->unk38 = a_arg1->unk38;
}
