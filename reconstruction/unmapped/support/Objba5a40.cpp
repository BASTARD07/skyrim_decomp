// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintListener, constraintAddedCallback_140AC7450, constraintAddedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpConstraintListener::constraintAddedCallback_140AC7450; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xba5a40 Objba5a40::Functionba5a40
// CI hash: 0xba5a40 ?Functionba5a40@Objba5a40@@QEAAXPEAUDataAba5a40@@@Z
// Adapted bodies: none.
#include "Objba5a40.h"

void Objba5a40::Functionba5a40(DataAba5a40* a_arg1)
{
    const auto result1 = a_arg1->unk18->Vfunc0B();
    if (result1 != 0xB)
    {
        const auto result2 = Calleec07010(&a_arg1->unk28->unk20, &a_arg1->unk30->unk20);
        if (result2 != 0)
        {
            Calleeb7eff0(result2);
        }
    }
}
