// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbnpRagdollPoweredConstraintController, setMotor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbnpRagdollPoweredConstraintController::setMotor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xac9310 Objac9310::Functionac9310
// CI hash: 0xac9310 ?Functionac9310@Objac9310@@QEBAXPEAUDataAac9310@@PEAUDataBac9310@@M@Z
// Adapted bodies: none.
#include "Objac9310.h"

void Objac9310::Functionac9310(DataAac9310* a_arg1, DataBac9310* a_arg2, float a_arg3) const
{
    if (a_arg1 != nullptr && a_arg1->unk10 == 1)
    {
        a_arg1->unk1C = a_arg3 * a_arg2->unk00;
        a_arg1->unk20 = a_arg2->unk04;
        a_arg1->unk24 = a_arg2->unk08;
        a_arg1->unk28 = a_arg2->unk0C;
        a_arg1->unk2C = a_arg2->unk10;
    }
}
